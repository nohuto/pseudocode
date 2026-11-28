/*
 * XREFs of ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18003EBFC
 * Callers:
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800789EC (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 * Callees:
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 */

_OWORD *__fastcall JsonBuilder::erase(_QWORD *a1, _OWORD *a2, __int64 a3)
{
  unsigned int *v4; // r8
  __int64 v5; // rcx
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h]

  if ( *(_QWORD **)a3 != a1 )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
  if ( !*(_DWORD *)(a3 + 8) )
    JsonThrowInvalidArgument("JsonBuilder - cannot erase end()");
  *(_BYTE *)(*a1 + 4LL * *(unsigned int *)(a3 + 8) + 7) = -3;
  v4 = (unsigned int *)(*a1 + 4LL * *(unsigned int *)(a3 + 8));
  do
  {
    v5 = *v4;
    v4 = (unsigned int *)(*a1 + 4 * v5);
  }
  while ( *((_BYTE *)v4 + 7) == 0xFD );
  *(_QWORD *)&v7 = a1;
  result = a2;
  DWORD2(v7) = v5;
  *a2 = v7;
  return result;
}
