/*
 * XREFs of ?GetIDList@CItemStore@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032AAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CItemStore::GetIDList(CItemStore *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
  LODWORD(a2) = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)this + 4), a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5));
  return (unsigned int)a2;
}
