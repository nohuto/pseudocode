/*
 * XREFs of ??0COplockPropertyStore@@QEAA@PEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@PEAUIPropertyStore@@PEAUIOplockProvider@@@Z @ 0x1804A4080
 * Callers:
 *     ?_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4HANDLERFLAGS@@PEAPEAUIUnknown@@@Z @ 0x1804A4DF0 (-_CreateOplockWrapper@CFSPropertyStoreFactory@@AEAAJPEAUIOplockProvider@@PEAUIPropertyStore@@W4H.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COplockPropertyStore::COplockPropertyStore(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  *(_DWORD *)(a1 + 84) = 1;
  *(_QWORD *)a1 = &COplockPropertyStore::`vftable'{for `IPropertyStore'};
  *(_QWORD *)(a1 + 40) = a2;
  *(_QWORD *)(a1 + 8) = &COplockPropertyStore::`vftable'{for `INamedPropertyStore'};
  *(_QWORD *)(a1 + 16) = &COplockPropertyStore::`vftable'{for `IPropertyStoreWithDiagnostic'};
  *(_QWORD *)(a1 + 24) = &COplockPropertyStore::`vftable'{for `IObjectProvider'};
  *(_QWORD *)(a1 + 32) = &COplockPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 48) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)(a1 + 72) = a5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  (***(void (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 48))(
    *(_QWORD *)(a1 + 48),
    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
    a1 + 56);
  (***(void (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 48))(
    *(_QWORD *)(a1 + 48),
    &GUID_c8e2d566_186e_4d49_bf41_6909ead56acc,
    a1 + 64);
  return a1;
}
