/*
 * XREFs of sub_1803C50E0 @ 0x1803C50E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

void __fastcall sub_1803C50E0(__int64 a1, __int64 a2, PTP_TIMER a3)
{
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18013F7AC(a1, a2, 0LL);
  if ( v3 < 0 )
    sub_180145174((int)retaddr, 1035, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v3);
}
