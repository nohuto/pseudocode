/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x18017E550
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18017D6A0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180068B08 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x180147754 (-RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualD.c)
 *     ??$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVirtualDesktop@@@12@AEBU_GUID@@@Z @ 0x18017E6E4 (--$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCVirtualDesktop@@@12.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktop_CreateInstance(
        const struct _GUID *a1,
        struct IVirtualDesktopVisibilityPolicy *a2,
        struct IVirtualDesktopLock *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rsi
  void **v9; // rbx
  int v10; // eax
  int CanCastTo; // edi
  const GUID *v12; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a5;
  *a5 = 0LL;
  Microsoft::WRL::Details::Make<CVirtualDesktop,_GUID const &>(&a5, a1);
  v9 = a5;
  if ( !a5 )
  {
    CanCastTo = -2147024882;
    v14 = 99LL;
LABEL_15:
    v15 = (unsigned int)CanCastTo;
    goto LABEL_16;
  }
  v10 = CVirtualDesktop::RuntimeClassInitialize((CVirtualDesktop *)a5, a2, a3);
  CanCastTo = v10;
  if ( v10 < 0 )
  {
    v15 = (unsigned int)v10;
    v14 = 100LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)v15);
    goto LABEL_8;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v9;
    (*((void (__fastcall **)(void **))*v9 + 1))(v9);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v12, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
    {
      *v5 = v9;
      CanCastTo = 0;
LABEL_6:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
      goto LABEL_7;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 1), a4, v5);
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( CanCastTo < 0 )
  {
    v14 = 101LL;
    goto LABEL_15;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((__int64 *)&a5);
  return (unsigned int)CanCastTo;
}
