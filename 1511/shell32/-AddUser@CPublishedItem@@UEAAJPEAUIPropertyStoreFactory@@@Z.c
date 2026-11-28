/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEAUIPropertyStoreFactory@@@Z @ 0x18047E240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, struct IPropertyStoreFactory *a2)
{
  HDPA *v2; // rcx
  int appended; // edi
  HDPA v5; // rax

  v2 = (HDPA *)((char *)this + 32);
  appended = -2147467260;
  v5 = *v2;
  if ( *v2 )
    LODWORD(v5) = *(_DWORD *)v5;
  if ( (int)v5 < 24 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, a2);
    if ( appended >= 0 )
      ((void (__fastcall *)(struct IPropertyStoreFactory *))a2->lpVtbl->AddRef)(a2);
  }
  return (unsigned int)appended;
}
