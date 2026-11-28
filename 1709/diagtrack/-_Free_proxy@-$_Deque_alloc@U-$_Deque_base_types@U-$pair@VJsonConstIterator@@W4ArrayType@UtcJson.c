/*
 * XREFs of ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x180127D48
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180120A4C (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18013AB00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Free_proxy(
        char **a1)
{
  std::_Deallocate(*a1, 1uLL, 0x10uLL);
  *a1 = 0LL;
}
