/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x1801485EC
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x18017CDE4 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1801486D0 (-AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersistence@@@Z @ 0x18017CAB8 (--4-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersiste.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18017D6A0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E45C (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopCollection::RuntimeClassInitialize(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktopFactory *a2,
        struct IVirtualDesktopPersistence *a3,
        char a4)
{
  int v7; // eax
  unsigned int v8; // edi
  CVirtualDesktopFactory *v9; // rsi
  void **v10; // r9
  int (*v11)(CVirtualDesktopFactory *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int VirtualDesktop; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 16) = a4;
  if ( *((struct IVirtualDesktopFactory **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IVirtualDesktopFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v17 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v17);
  }
  v7 = CVirtualDesktopCollection::AddVirtualDesktop(this, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v15 = 188LL;
  }
  else
  {
    v9 = (CVirtualDesktopFactory *)*((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 5);
    v10 = (void **)((char *)this + 40);
    v11 = *(int (**)(CVirtualDesktopFactory *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 24LL);
    if ( v11 == CVirtualDesktopFactory::CreateVirtualDesktop )
      VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                         v9,
                         &stru_18063FA28,
                         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                         v10);
    else
      VirtualDesktop = ((__int64 (__fastcall *)(CVirtualDesktopFactory *, const struct _GUID *, GUID *, void **))v11)(
                         v9,
                         &stru_18063FA28,
                         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                         v10);
    v8 = VirtualDesktop;
    if ( VirtualDesktop >= 0 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::operator=((char *)this + 32, a3);
      return 0LL;
    }
    v14 = (unsigned int)VirtualDesktop;
    v15 = 189LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)v14);
  return v8;
}
