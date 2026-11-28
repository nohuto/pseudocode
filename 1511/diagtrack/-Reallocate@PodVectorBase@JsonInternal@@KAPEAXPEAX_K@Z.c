/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18002D4F8
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18003D2C0 (-EventRecordToJson@JsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18003E8FC (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@W4JsonType@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x180083220 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1800DB0C0 (--0bad_alloc@std@@QEAA@XZ.c)
 */

void *__fastcall JsonInternal::PodVectorBase::Reallocate(void *a1, size_t a2)
{
  void *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  result = realloc(a1, a2);
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  return result;
}
