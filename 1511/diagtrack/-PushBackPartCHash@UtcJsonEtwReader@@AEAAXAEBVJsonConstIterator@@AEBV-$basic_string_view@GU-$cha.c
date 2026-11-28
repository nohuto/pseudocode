/*
 * XREFs of ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180031444 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z @ 0x180107B20 (-ComputeHash@UtcJsonEtwReader@@AEAA_KIPEBX@Z.c)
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
  v9 = (void **)*((_QWORD *)a1 + 4);
  Src = v8;
  return JsonBuilder::AddValue(v9, &v11, 0, a2, a3, 0xF8u, 8u, (char *)&Src);
}
