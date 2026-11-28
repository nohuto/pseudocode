/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18047533C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180475CE0 (-CreateInstance@-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TabletModeToast@@QEAA@XZ @ 0x180475510 (--0TabletModeToast@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x180475CA8 (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,IUnknown>(IUnknown **ppvObject)
{
  TabletModeToast *v2; // rax
  TabletModeToast *v3; // rax
  const _GUID *v4; // rcx
  const _GUID *v5; // rcx
  int CanCastTo; // ebx
  __int64 v7; // r8
  const _GUID *v8; // r9
  TabletModeToast *ptr; // rcx
  Microsoft::WRL::ComPtr<TabletModeToast> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (TabletModeToast *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_12;
  }
  TabletModeToast::TabletModeToast(v2);
  Microsoft::WRL::ComPtr<TabletModeToast>::Attach(&object, v3);
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = object.ptr_;
    *ppvObject = object.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v4, &GUID_53e31837_6600_4a81_9395_75cffe746f94) )
  {
    *ppvObject = object.ptr_;
LABEL_5:
    CanCastTo = 0;
LABEL_9:
    (*ppvObject)->AddRef(*ppvObject);
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v5, &GUID_4f38fd3e_2c10_4c00_9ec1_62bd536a1feb) )
  {
    *ppvObject = (IUnknown *)v7;
    goto LABEL_5;
  }
  CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                (Microsoft::WRL::FtmBase *)(v7 + 8),
                v8,
                (Microsoft::WRL::FtmBase **)ppvObject);
  if ( CanCastTo >= 0 )
    goto LABEL_9;
LABEL_12:
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&object);
  return (unsigned int)CanCastTo;
}
