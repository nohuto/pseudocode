/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A92E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180032E7C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802A97AC (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1802AB174 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802ACFE4 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1802B28C8 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1802B5D20 (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802B5D9C (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 */

__int64 __fastcall COperationStatusService::RegisterOperationTile(
        signed __int64 this,
        HWND a2,
        unsigned int a3,
        struct IOperationDataReader *a4,
        const struct _GUID *a5,
        void **a6)
{
  struct COperationStatusServiceTimer **v6; // r13
  signed int Instance; // ebx
  HWND HWND; // rax
  unsigned int v10; // ebp
  unsigned int v11; // r14d
  HWND v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v15; // rdx
  __int64 *v16; // rcx
  const struct _GUID *v18; // [rsp+48h] [rbp-A0h]
  IUnknown *punk; // [rsp+88h] [rbp-60h] BYREF

  v6 = (struct COperationStatusServiceTimer **)(this - 48);
  *a6 = 0LL;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(this - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)v6);
  if ( Instance >= 0 )
  {
    Instance = v6[31] == 0LL ? 0x80004005 : 0;
    if ( !v6[31] )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6);
      Instance = COperationStatusServiceTimer::s_CreateInstance(HWND, v6 + 31);
    }
    if ( Instance >= 0 )
    {
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   this + 96,
                   0xAuLL);
      if ( Instance >= 0 )
      {
        v10 = *(_DWORD *)(this + 168);
        v11 = *(_DWORD *)(this + 172);
        punk = 0LL;
        *(_DWORD *)(this + 168) = v10 + 1;
        *(_DWORD *)(this + 172) = v11 + 1;
        v12 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v6);
        v13 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 184), v13);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v10,
                     v11,
                     a3,
                     a4,
                     (struct CTileNotificationsBase *)((this + 56) & -(__int64)(v6 != 0LL)),
                     (struct CopyTileAnimationUtils::CAnimationCoordinator *)((this + 64) & -(__int64)(v6 != 0LL)),
                     v12,
                     v18,
                     (void **)&punk);
        if ( Instance >= 0 )
        {
          v15 = *(_QWORD *)(this + 104);
          Instance = 0;
          if ( v15 != *(_QWORD *)(this + 120)
            || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                             this + 96,
                             v15 + 1),
                Instance >= 0) )
          {
            v16 = (__int64 *)(*(_QWORD *)(this + 96) + 8 * (*(_QWORD *)(this + 104))++);
            if ( v16 )
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v16, (__int64 *)&punk);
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
