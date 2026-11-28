/*
 * XREFs of ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180159628
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B4E0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A540 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A770 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall JsonEventReaderBase::AddContainer(__int64 a1, _OWORD *a2, __int128 *a3, __int64 a4, int a5)
{
  _OWORD *result; // rax
  __int128 v7; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 36) )
    v7 = *a3;
  else
    JsonBuilder::AddValue(*(__int64 **)(a1 + 40), &v7, 0, (__int64)a3, a4, a5, 0, 0LL);
  result = a2;
  *a2 = v7;
  return result;
}
