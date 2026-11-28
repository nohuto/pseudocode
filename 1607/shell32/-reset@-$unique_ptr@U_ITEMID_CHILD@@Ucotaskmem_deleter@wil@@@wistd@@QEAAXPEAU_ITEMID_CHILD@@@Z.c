/*
 * XREFs of ?reset@?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x1804A4EBC
 * Callers:
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCD24 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804A4B9C (-Initialize@CSecurityOwnerPropertyStore@@QEAAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>::reset(void **a1, void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( a2 != v4 )
  {
    if ( v4 )
      CoTaskMemFree(v4);
    *a1 = a2;
  }
}
