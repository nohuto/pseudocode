/*
 * XREFs of __tailMerge_WINMM_dll @ 0x180107518
 * Callers:
 *     __imp_load_timeGetTime @ 0x18010750C (__imp_load_timeGetTime.c)
 *     __imp_load_timeSetEvent @ 0x180107591 (__imp_load_timeSetEvent.c)
 *     __imp_load_timeKillEvent @ 0x18010759D (__imp_load_timeKillEvent.c)
 *     __imp_load_PlaySoundW @ 0x1801075A9 (__imp_load_PlaySoundW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINMM_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINMM_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
