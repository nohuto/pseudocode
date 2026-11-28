/*
 * XREFs of ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18015EE54
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x18004EE00 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x18004DE84 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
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
  return JsonPushBackPrintf(*((_QWORD *)a1 + 5), a2, a3, (unsigned int)L"%I64u", v12, a6, a7, a8, a9);
}
