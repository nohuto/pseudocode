/*
 * XREFs of ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x1800A47E0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::SetSource(CAssocElement *this, struct IQuerySource *a2)
{
  if ( *((_QWORD *)this + 3) )
    return 2147549183LL;
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
