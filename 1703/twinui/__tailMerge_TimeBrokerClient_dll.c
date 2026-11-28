/*
 * XREFs of __tailMerge_TimeBrokerClient_dll @ 0x180124619
 * Callers:
 *     __imp_load_TbDeleteEvent @ 0x18012460D (__imp_load_TbDeleteEvent.c)
 *     __imp_load_TbCreateEvent @ 0x180124692 (__imp_load_TbCreateEvent.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_TimeBrokerClient_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_TimeBrokerClient_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
