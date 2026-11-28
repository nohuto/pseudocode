/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18053B378
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18053BD60 (-CreateInstance@-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TabletModeToast@@QEAA@XZ @ 0x18053B5DC (--0TabletModeToast@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x18053BD28 (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,IUnknown>(void **a1)
{
  void *v2; // rax
  TabletModeToast *v3; // rax
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  int CanCastTo; // ebx
  __int64 v7; // r8
  const struct _GUID *v8; // r9
  volatile int *v9; // rcx
  volatile int *v11; // [rsp+30h] [rbp+8h] BYREF
  void *v12; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_12;
  }
  v3 = TabletModeToast::TabletModeToast((TabletModeToast *)v2);
  Microsoft::WRL::ComPtr<TabletModeToast>::Attach(&v11, v3);
  v12 = 0LL;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v9 = v11;
    *a1 = (void *)v11;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v9 + 8LL))(v9);
    CanCastTo = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v4, &GUID_53e31837_6600_4a81_9395_75cffe746f94) )
  {
    *a1 = (void *)v11;
LABEL_5:
    CanCastTo = 0;
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v5, &GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb) )
  {
    *a1 = (void *)v7;
    goto LABEL_5;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v7 + 8), v8, a1);
  if ( CanCastTo >= 0 )
    goto LABEL_9;
LABEL_12:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v11);
  return (unsigned int)CanCastTo;
}
