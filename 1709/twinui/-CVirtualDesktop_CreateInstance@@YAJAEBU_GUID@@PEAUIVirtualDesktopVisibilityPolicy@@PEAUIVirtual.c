/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x1800B559C
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800715C0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021148 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z @ 0x180021168 (-Attach@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z @ 0x1800347B0 (--0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x180034894 (-RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktop_CreateInstance(
        const _GUID *guidDesktop,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopWindowMoveManager *pLock,
        const _GUID *riid,
        CVirtualDesktop *ppv)
{
  Microsoft::WRL::FtmBase **v5; // rsi
  CVirtualDesktop *v10; // rax
  CVirtualDesktop *v11; // rax
  CVirtualDesktop *v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // edi
  const _GUID *v15; // rcx
  unsigned int v17; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (Microsoft::WRL::FtmBase **)ppv;
  ppv = 0LL;
  *v5 = 0LL;
  v10 = (CVirtualDesktop *)operator new(0x58uLL, &std::nothrow);
  if ( !v10
    || (CVirtualDesktop::CVirtualDesktop(v10, guidDesktop),
        Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&ppv, v11),
        (v12 = ppv) == 0LL) )
  {
    v14 = -2147024882;
    v17 = 99;
    goto LABEL_16;
  }
  v13 = CVirtualDesktop::RuntimeClassInitialize(ppv, pVisibilityPolicy, pLock);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x64u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      v13);
    goto LABEL_8;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = (Microsoft::WRL::FtmBase *)v12;
    v12->AddRef(v12);
    v14 = 0;
    goto LABEL_8;
  }
  if ( !InlineIsEqualGUID(v15, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
  {
    v14 = -2147467262;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                &v12->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                riid,
                v5) >= 0 )
      v14 = 0;
    if ( v14 >= 0 )
      goto LABEL_7;
    v17 = 101;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp", v14);
    goto LABEL_8;
  }
  *v5 = (Microsoft::WRL::FtmBase *)v12;
  v14 = 0;
LABEL_7:
  (*v5)->AddRef(*v5);
LABEL_8:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&ppv);
  return (unsigned int)v14;
}
