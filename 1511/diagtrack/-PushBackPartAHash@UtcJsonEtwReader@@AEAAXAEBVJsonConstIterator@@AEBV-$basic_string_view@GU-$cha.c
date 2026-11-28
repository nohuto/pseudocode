/*
 * XREFs of ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107B94
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180107B20 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::PushBackPartAHash(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4, void *a5)
{
  UtcJsonEtwReader::ComputeHash((UtcJsonEtwReader *)a1, a4, a5);
  return JsonPushBackPrintf(a1[4]);
}
