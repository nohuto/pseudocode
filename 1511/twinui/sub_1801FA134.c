/*
 * XREFs of sub_1801FA134 @ 0x1801FA134
 * Callers:
 *     sub_1801FAD48 @ 0x1801FAD48 (sub_1801FAD48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FA134(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi
  HSTRING v3; // rcx

  v1 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  *a1 = off_18069C070;
  a1[1] = &off_18065EF90;
  a1[9] = off_18065E278;
  a1[16] = off_1806601F0;
  a1[17] = off_18065E958;
  a1[18] = off_18065DAC0;
  a1[19] = off_18065F418;
  a1[20] = off_18065E9C0;
  if ( v1 )
    (**v1)(v1, 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 32);
  v3 = (HSTRING)a1[31];
  if ( v3 )
    WindowsDeleteString(v3);
  return sub_1801FA43C(a1 + 1);
}
