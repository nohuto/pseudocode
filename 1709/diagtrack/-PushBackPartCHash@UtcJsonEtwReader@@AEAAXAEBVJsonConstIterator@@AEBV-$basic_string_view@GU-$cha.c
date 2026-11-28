/*
 * XREFs of ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18013C61C
 * Callers:
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x180138CA8 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x180138D28 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013B280 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013CAB0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180139EEC (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall UtcJsonEtwReader::PushBackPartCHash(
        UtcJsonEtwReader *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        void *a5)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  char v11; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v8 = UtcJsonEtwReader::ComputeHash(a1, a4, a5);
  v9 = *((_QWORD *)a1 + 5);
  v12 = v8;
  return JsonBuilder::AddValue(v9, (unsigned int)&v11, 0, a2, a3, 246, 8, (__int64)&v12);
}
