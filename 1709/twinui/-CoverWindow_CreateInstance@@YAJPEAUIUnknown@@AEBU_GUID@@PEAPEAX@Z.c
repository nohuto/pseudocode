/*
 * XREFs of ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A53E8
 * Callers:
 *     ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800A4FD0 (-RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x1800A50B8 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A52B0 (-InternalRelease@-$ComPtr@VTabletModeCoverWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCWRLObjectWithGITSite@@VFtmBase@23@UITabletModeCoverWindow@@UITabletModeChrome@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A534C (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCWRLObjec.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindow_CreateInstance(
        IUnknown *serviceProvider,
        const _GUID *ppv,
        Microsoft::WRL::FtmBase **a3)
{
  HRESULT v4; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v6; // rcx
  bool *v7; // r9
  TabletModeCoverWindow *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *v11; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<TabletModeCoverWindow> coverWindow; // [rsp+38h] [rbp+10h] BYREF

  v11 = serviceProvider;
  *a3 = 0LL;
  coverWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&coverWindow);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeCoverWindow,TabletModeCoverWindow,IUnknown * &>(
         &coverWindow.ptr_,
         &v11);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DDu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      v4);
  }
  else
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(&GUID_2c36ae3a_298c_4659_b51a_0859453e8d8f, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = coverWindow.ptr_;
      *a3 = (Microsoft::WRL::FtmBase *)coverWindow.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,ITabletModeCoverWindow,ITabletModeChrome>::CanCastToHelper<1>(
                    coverWindow.ptr_,
                    v6,
                    a3,
                    v7);
      if ( CanCastTo >= 0 )
        (*a3)->AddRef(*a3);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1DEu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        CanCastTo);
  }
  Microsoft::WRL::ComPtr<TabletModeCoverWindow>::InternalRelease(&coverWindow);
  return (unsigned int)CanCastTo;
}
