/*
 * XREFs of ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A7CB4
 * Callers:
 *     SHCreateRelatedItem @ 0x1802A7D70 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x1802A7DC0 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x1802A7E70 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7BA0 (-QueryInterface@CRelatedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRelatedItem@@UEAAKXZ @ 0x1802A7C20 (-Release@CRelatedItem@@UEAAKXZ.c)
 */

__int64 __fastcall CRelatedItem::s_CreateInstance(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  CRelatedItem *v6; // rax
  CRelatedItem *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v6 = (CRelatedItem *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CRelatedItem::`vftable';
    *((_QWORD *)v6 + 3) = a2;
    *((_QWORD *)v6 + 2) = a1;
    ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CRelatedItem::QueryInterface(v7, a2, a3);
    CRelatedItem::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
