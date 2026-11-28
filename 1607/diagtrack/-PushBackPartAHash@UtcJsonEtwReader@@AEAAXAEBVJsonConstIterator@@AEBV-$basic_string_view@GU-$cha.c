/*
 * XREFs of ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18010310C
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180102D8C (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::PushBackPartAHash(
        UtcJsonEtwReader *a1,
        int a2,
        int a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned __int64 v12; // rax

  v12 = UtcJsonEtwReader::ComputeHash(a1, a4, a5);
  return JsonPushBackPrintf(*((_QWORD *)a1 + 4), a2, a3, (unsigned int)L"%I64u", v12, a6, a7, a8, a9);
}
