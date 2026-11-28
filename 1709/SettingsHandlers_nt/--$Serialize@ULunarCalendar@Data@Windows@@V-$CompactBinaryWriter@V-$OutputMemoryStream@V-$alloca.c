/*
 * XREFs of ??$Serialize@ULunarCalendar@Data@Windows@@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@YAXAEBULunarCalendar@Data@Windows@@AEAV?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@0@@Z @ 0x180025BA0
 * Callers:
 *     ??$marshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBULunarCalendar@Data@Windows@@@Z @ 0x1800C7E00 (--$marshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UIBuffer@Streams@St.c)
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x1800C7FA8 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@AEAA-AV-$com.c)
 * Callees:
 *     ??$Apply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@ULunarCalendar@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBULunarCalendar@Data@Windows@@@Z @ 0x180025734 (--$Apply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@.c)
 */

char __fastcall bond::Serialize<Windows::Data::LunarCalendar,bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v3 = a2;
  v4 = 0;
  return bond::Apply<bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>,Windows::Data::LunarCalendar>(
           &v3,
           a1);
}
