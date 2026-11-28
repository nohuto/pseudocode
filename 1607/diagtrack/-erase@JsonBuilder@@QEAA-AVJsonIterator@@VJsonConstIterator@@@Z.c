/*
 * XREFs of ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18007BC00
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x18002A7A0 (-TryToResolveSidToUserAccount@ITrigger@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x18004A27C (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18007BBBC (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

_OWORD *__fastcall JsonBuilder::erase(JsonBuilder *a1, __int64 a2, __int64 a3)
{
  _OWORD *v3; // r10
  _OWORD *result; // rax
  __int128 v5; // [rsp+20h] [rbp-18h]

  if ( *(JsonBuilder **)a3 != a1 )
    __int2c();
  if ( !*(_DWORD *)(a3 + 8) )
    __int2c();
  *(_QWORD *)&v5 = a1;
  *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a3 + 8) + 7) = -3;
  DWORD2(v5) = JsonBuilder::NextIndex(a1, *(_DWORD *)(a3 + 8));
  result = v3;
  *v3 = v5;
  return result;
}
