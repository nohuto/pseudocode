/*
 * XREFs of sub_1801DE6CC @ 0x1801DE6CC
 * Callers:
 *     sub_180529FF0 @ 0x180529FF0 (sub_180529FF0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18052A1F4 @ 0x18052A1F4 (sub_18052A1F4.c)
 */

void __fastcall sub_1801DE6CC(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rsi
  int v6; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 )
  {
    v4 = 24 * v2;
    v5 = (_QWORD *)(a1 + 64);
    do
    {
      if ( *(_QWORD *)(v4 + *v5 - 8) + 500LL < a2 )
      {
        v6 = sub_18052A1F4(v5, v2 - 1);
        if ( v6 < 0 )
          sub_180145174(
            (int)retaddr,
            103,
            (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
            v6);
      }
      v4 -= 24LL;
      --v2;
    }
    while ( v2 );
  }
}
