/*
 * XREFs of ?SetList@CAssocArray@@UEAAJPEAUIAssociationList@@@Z @ 0x1800D28C0
 * Callers:
 *     AssocCreateForFile @ 0x180095984 (AssocCreateForFile.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 * Callees:
 *     ?_Reset@CAssocArray@@AEAAXXZ @ 0x1800D283C (-_Reset@CAssocArray@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocArray::SetList(CAssocArray *this, struct IAssociationList *a2)
{
  CAssocArray::_Reset((CAssocArray *)((char *)this - 16));
  *((_QWORD *)this + 2) = a2;
  (*(void (__fastcall **)(struct IAssociationList *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
