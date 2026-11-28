/*
 * XREFs of sub_1804695BC @ 0x1804695BC
 * Callers:
 *     sub_1801F0708 @ 0x1801F0708 (sub_1801F0708.c)
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 *     sub_180329830 @ 0x180329830 (sub_180329830.c)
 *     sub_18038EBE8 @ 0x18038EBE8 (sub_18038EBE8.c)
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 *     sub_18046EEF0 @ 0x18046EEF0 (sub_18046EEF0.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 *     sub_18046FA30 @ 0x18046FA30 (sub_18046FA30.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 *     sub_1804746A0 @ 0x1804746A0 (sub_1804746A0.c)
 *     sub_18048ACF0 @ 0x18048ACF0 (sub_18048ACF0.c)
 *     sub_1804E0FA8 @ 0x1804E0FA8 (sub_1804E0FA8.c)
 *     sub_18051F710 @ 0x18051F710 (sub_18051F710.c)
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 */

__int64 __fastcall sub_1804695BC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    sub_180459368(a1);
    *(_QWORD *)(a1 + 16) = a3;
    result = sub_18046D264(a1, a2);
    if ( (int)result < 0 )
      *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
