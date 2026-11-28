/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x1800BAEC0
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800BAD20 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x1800666CC (-RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualD.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E0C (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVirtualDesktop@@@12@AEBU_GUID@@@Z @ 0x1800BAF90 (--$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCVirtualDesktop@@@12.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktop_CreateInstance(
        const _GUID *guidDesktop,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopWindowMoveManager *pLock,
        const _GUID *riid,
        CVirtualDesktop *ppv)
{
  Microsoft::WRL::FtmBase **v5; // rsi
  CVirtualDesktop *v9; // rbx
  HRESULT v10; // eax
  HRESULT CanCastTo; // edi
  const _GUID *v12; // rcx
  unsigned int v14; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (Microsoft::WRL::FtmBase **)ppv;
  ppv->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktop,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,0,0>::IVirtualDesktop::IUnknown::__vftable = 0LL;
  Microsoft::WRL::Details::Make<CVirtualDesktop,_GUID const &>(
    (Microsoft::WRL::ComPtr<CVirtualDesktop> *)&ppv,
    guidDesktop);
  v9 = ppv;
  if ( !ppv )
  {
    CanCastTo = -2147024882;
    v14 = 99;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      CanCastTo);
    goto LABEL_8;
  }
  v10 = CVirtualDesktop::RuntimeClassInitialize(ppv, pVisibilityPolicy, pLock);
  CanCastTo = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x64u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      v10);
    goto LABEL_8;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = (Microsoft::WRL::FtmBase *)v9;
    v9->AddRef(v9);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v12, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
    {
      *v5 = (Microsoft::WRL::FtmBase *)v9;
      CanCastTo = 0;
LABEL_6:
      (*v5)->AddRef(*v5);
      goto LABEL_7;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &v9->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                  riid,
                  v5);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( CanCastTo < 0 )
  {
    v14 = 101;
    goto LABEL_15;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&ppv);
  return (unsigned int)CanCastTo;
}
