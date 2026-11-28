/*
 * XREFs of sub_18040C754 @ 0x18040C754
 * Callers:
 *     _Cnd_register_at_thread_exit_0 @ 0x1804097A0 (_Cnd_register_at_thread_exit_0.c)
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 *     sub_1804FBEEC @ 0x1804FBEEC (sub_1804FBEEC.c)
 *     sub_1804FCBF0 @ 0x1804FCBF0 (sub_1804FCBF0.c)
 *     sub_1804FE98C @ 0x1804FE98C (sub_1804FE98C.c)
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 *__fastcall sub_18040C754(__int64 *a1, __int64 *a2)
{
  sub_1800B7AE8(a1, a2);
  a1[1] = a2[1];
  return a1;
}
