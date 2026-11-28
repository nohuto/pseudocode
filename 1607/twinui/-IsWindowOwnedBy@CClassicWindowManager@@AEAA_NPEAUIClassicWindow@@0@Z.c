/*
 * XREFs of ?IsWindowOwnedBy@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@0@Z @ 0x18026F664
 * Callers:
 *     ??$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@Z @ 0x180296AA0 (--$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CClassicWindowManager::IsWindowOwnedBy(
        CClassicWindowManager *this,
        struct IClassicWindow *a2,
        struct IClassicWindow *a3)
{
  __int64 *v5; // rbx
  char v6; // di
  __int64 **v7; // rax
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = (__int64 *)this;
  v5 = *(__int64 **)(*(__int64 (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)a2 + 96LL))(a2);
  v9 = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v9);
  v6 = 0;
  while ( v5 && a2 != (struct IClassicWindow *)v5 )
  {
    if ( v5 == (__int64 *)a3 )
    {
      v6 = 1;
      break;
    }
    v7 = (__int64 **)(*(__int64 (__fastcall **)(__int64 *))(*v5 + 96))(v5);
    Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v9, v7);
    v5 = v9;
  }
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v9);
  return v6;
}
