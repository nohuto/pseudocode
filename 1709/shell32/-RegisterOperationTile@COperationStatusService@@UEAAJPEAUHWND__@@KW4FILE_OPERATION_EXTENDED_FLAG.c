/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A5900
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802A5DDC (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1802A7CAC (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802A9B98 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1802AF8FC (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z @ 0x1802B3900 (-s_CreateInstance@COperationStatusServiceTimer@@SAJPEAUHWND__@@PEAPEAV1@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1802B397C (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall COperationStatusService::RegisterOperationTile(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  struct COperationStatusServiceTimer **v7; // r13
  signed int Instance; // ebx
  HWND HWND; // rax
  unsigned int v11; // ebp
  unsigned int v12; // r14d
  HWND v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  IUnknown *punk; // [rsp+88h] [rbp-60h] BYREF

  v7 = (struct COperationStatusServiceTimer **)(a1 - 48);
  *a7 = 0LL;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(a1 - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)v7);
  if ( Instance >= 0 )
  {
    Instance = v7[31] == 0LL ? 0x80004005 : 0;
    if ( !v7[31] )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v7);
      Instance = COperationStatusServiceTimer::s_CreateInstance(HWND, v7 + 31);
    }
    if ( Instance >= 0 )
    {
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   a1 + 96,
                   10LL);
      if ( Instance >= 0 )
      {
        v11 = *(_DWORD *)(a1 + 168);
        v12 = *(_DWORD *)(a1 + 172);
        punk = 0LL;
        *(_DWORD *)(a1 + 168) = v11 + 1;
        *(_DWORD *)(a1 + 172) = v12 + 1;
        v13 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)v7);
        v14 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 184), v14);
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v11,
                     v12,
                     a3,
                     a4,
                     a5,
                     (a1 + 56) & -(__int64)(v7 != 0LL),
                     (a1 + 64) & -(__int64)(v7 != 0LL),
                     v13);
        if ( Instance >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 104);
          Instance = 0;
          if ( v16 != *(_QWORD *)(a1 + 120)
            || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                             a1 + 96,
                             v16 + 1),
                Instance >= 0) )
          {
            v17 = *(_QWORD *)(a1 + 96) + 8 * (*(_QWORD *)(a1 + 104))++;
            if ( v17 )
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v17, &punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)v7);
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(
                           punk,
                           a6,
                           a7);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(v7 != 0LL)));
            }
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)Instance;
}
