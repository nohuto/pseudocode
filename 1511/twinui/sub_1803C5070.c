/*
 * XREFs of sub_1803C5070 @ 0x1803C5070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803C5854 @ 0x1803C5854 (sub_1803C5854.c)
 */

void __fastcall sub_1803C5070(PTP_CALLBACK_INSTANCE a1, _DWORD *a2, PTP_TIMER a3)
{
  __int64 v4; // rcx
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = a2[14];
  v8 = 1000 * a2[15];
  sub_1803C5854(&v8, &v7, a3);
  v5 = sub_18013F7AC(v4, (__int64)a2, 2LL);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 969, (int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v5);
}
