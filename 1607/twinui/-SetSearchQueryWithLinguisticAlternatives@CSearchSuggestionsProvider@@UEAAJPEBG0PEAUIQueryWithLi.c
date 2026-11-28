/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804C2950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSearchQueryWithLinguisticAlternatives(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *))(**((_QWORD **)this + 5) + 56LL))(
           *((_QWORD *)this + 5),
           a2,
           a3,
           a4);
}
