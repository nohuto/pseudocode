/*
 * XREFs of ?OnAddContainer@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@1@W4JsonType@@@Z @ 0x18010C220
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonEtwReader::OnAddContainer(__int64 a1, _OWORD *a2, __int64 a3, unsigned int a4)
{
  _OWORD *result; // rax
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  JsonBuilder::AddValue(*(void ***)(a1 + 32), &v6, 0, a3, (char **)(a3 + 16), a4, 0, 0LL);
  result = a2;
  *a2 = v6;
  return result;
}
