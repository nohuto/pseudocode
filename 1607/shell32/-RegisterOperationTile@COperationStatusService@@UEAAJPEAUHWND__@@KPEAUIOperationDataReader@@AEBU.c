/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180162180
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18015FB2C (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x18016011C (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801605A8 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x180161EC8 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x180161F70 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18016241C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusService::RegisterOperationTile(
        signed __int64 this,
        HWND a2,
        unsigned int a3,
        struct IOperationDataReader *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct COperationStatusServiceTimer **v6; // rbp
  int Instance; // ebx
  HWND v9; // rax
  struct CopyTileAnimationUtils::CAnimationCoordinator *v10; // r13
  struct CTileNotificationsBase *v11; // r12
  unsigned int v12; // edi
  unsigned int v13; // esi
  HWND HWND; // rbx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v17; // rdx
  __int64 *v18; // rcx
  const struct _GUID *v20; // [rsp+48h] [rbp-A0h]
  IUnknown *punk; // [rsp+88h] [rbp-60h] BYREF

  v6 = (struct COperationStatusServiceTimer **)(this - 48);
  *a6 = 0LL;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(this - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)v6);
  if ( Instance >= 0 )
  {
    if ( v6[31]
      || (v9 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6),
          Instance = COperationStatusServiceTimer::s_CreateInstance(v9, v6 + 31),
          Instance >= 0) )
    {
      Instance = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                   this + 96,
                   0xAuLL);
      if ( Instance >= 0 )
      {
        punk = 0LL;
        v10 = (struct CopyTileAnimationUtils::CAnimationCoordinator *)(this + 64);
        if ( v6 )
        {
          v11 = (struct CTileNotificationsBase *)(this + 56);
        }
        else
        {
          v10 = 0LL;
          v11 = 0LL;
        }
        v12 = *(_DWORD *)(this + 168);
        v13 = *(_DWORD *)(this + 172);
        *(_DWORD *)(this + 168) = v12 + 1;
        *(_DWORD *)(this + 172) = v13 + 1;
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6);
        v15 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 184), v15);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v12,
                     v13,
                     a3,
                     a4,
                     v11,
                     v10,
                     HWND,
                     v20,
                     (void **)&punk);
        if ( Instance >= 0 )
        {
          v17 = *(_QWORD *)(this + 104);
          Instance = 0;
          if ( v17 != *(_QWORD *)(this + 120)
            || (Instance = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                             this + 96,
                             v17 + 1),
                Instance >= 0) )
          {
            v18 = (__int64 *)(*(_QWORD *)(this + 96) + 8 * (*(_QWORD *)(this + 104))++);
            if ( v18 )
              Microsoft::WRL::WeakRef::WeakRef(v18, (__int64 *)&punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)v6);
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(this + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))punk->lpVtbl->QueryInterface)(
                           punk,
                           a5,
                           a6);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(this & -(__int64)(v6 != 0LL)));
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)Instance;
}
