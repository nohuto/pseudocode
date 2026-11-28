/*
 * XREFs of ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@W4ArrayType@UtcJsonEtwReader@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x180076490
 * Callers:
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18004DCBC (--0UtcJsonEtwReader@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,enum UtcJsonEtwReader::ArrayType>>>::_Alloc_proxy(
        _QWORD *a1)
{
  _OWORD *v2; // rax
  _QWORD *result; // rax

  v2 = std::_Allocate(1uLL, 0x10uLL);
  *a1 = v2;
  if ( v2 )
    *v2 = 0LL;
  result = (_QWORD *)*a1;
  *(_QWORD *)*a1 = a1;
  return result;
}
