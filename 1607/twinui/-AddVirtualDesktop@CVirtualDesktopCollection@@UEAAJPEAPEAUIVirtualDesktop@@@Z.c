/*
 * XREFs of ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1801486D0
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x1801485EC (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x180148530 (-_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D660 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::AddVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop **a2)
{
  CVirtualDesktopFactory *v4; // rbx
  int (*v5)(CVirtualDesktopFactory *__hidden, const struct _GUID *, void **); // rax
  int VirtualDesktop; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  struct IVirtualDesktop *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVirtualDesktop *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v14 = 0LL;
  v4 = (CVirtualDesktopFactory *)*((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14);
  v5 = *(int (**)(CVirtualDesktopFactory *__hidden, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CVirtualDesktopFactory::CreateVirtualDesktop )
    VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                       v4,
                       &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                       (void **)&v14);
  else
    VirtualDesktop = ((__int64 (__fastcall *)(CVirtualDesktopFactory *, GUID *, struct IVirtualDesktop **))v5)(
                       v4,
                       &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                       &v14);
  v7 = VirtualDesktop;
  if ( VirtualDesktop < 0 )
  {
    v10 = (unsigned int)VirtualDesktop;
    v11 = 55LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v10);
    goto LABEL_10;
  }
  v8 = CVirtualDesktopCollection::_AddDesktop(this, v14);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 56LL;
    goto LABEL_14;
  }
  if ( a2 )
  {
    v12 = v14;
    v14 = 0LL;
    *a2 = v12;
  }
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14);
  return v7;
}
