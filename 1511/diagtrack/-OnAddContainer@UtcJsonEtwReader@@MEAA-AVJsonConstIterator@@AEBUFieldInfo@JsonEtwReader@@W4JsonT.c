/*
 * XREFs of ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x18007B5B0
 * Callers:
 *     ?VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003CE5C (-VisitStructProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z @ 0x18007B400 (-OnArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@G@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnAddContainer(__int64 a1, _OWORD *a2, __int64 a3, unsigned int a4)
{
  _OWORD *result; // rax
  __int128 v6; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 152) )
    v6 = *(_OWORD *)a3;
  else
    JsonBuilder::AddValue(*(void ***)(a1 + 32), &v6, 0, a3, (char **)(a3 + 16), a4, 0, 0LL);
  result = a2;
  *a2 = v6;
  return result;
}
