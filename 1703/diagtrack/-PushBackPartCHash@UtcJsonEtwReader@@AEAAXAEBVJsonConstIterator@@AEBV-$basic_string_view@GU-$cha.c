/*
 * XREFs of ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18004EA04
 * Callers:
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x18004DDA4 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x18004DE14 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004E330 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x18004DE84 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::PushBackPartCHash(
        UtcJsonEtwReader *a1,
        __int64 a2,
        char **a3,
        unsigned int a4,
        void *a5)
{
  unsigned __int64 v8; // rax
  void **v9; // rcx
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 Src; // [rsp+60h] [rbp+8h] BYREF

  v8 = UtcJsonEtwReader::ComputeHash(a1, a4, a5);
  v9 = (void **)*((_QWORD *)a1 + 5);
  Src = v8;
  return JsonBuilder::AddValue(v9, &v11, 0, a2, a3, 0xF6u, 8u, (char *)&Src);
}
