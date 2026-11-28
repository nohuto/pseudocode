/*
 * XREFs of sub_1802A13D0 @ 0x1802A13D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F754 @ 0x18013F754 (sub_18013F754.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

void __fastcall sub_1802A13D0(PTP_CALLBACK_INSTANCE a1, __int64 a2, PTP_TIMER a3)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  SetThreadpoolTimer(a3, 0LL, 0, 0);
  v4 = sub_18013F754(a2, 2u);
  if ( v4 < 0 )
    sub_180145174(
      (int)retaddr,
      320,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
}
