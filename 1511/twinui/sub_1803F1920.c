/*
 * XREFs of sub_1803F1920 @ 0x1803F1920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803FB058 @ 0x1803FB058 (sub_1803FB058.c)
 */

char __fastcall sub_1803F1920(__int64 a1, char a2, int a3, int a4)
{
  __int64 v8; // rsi
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( *(_DWORD *)(a1 - 132) != 1 )
    return 0;
  v8 = a1 + 168;
  if ( !*(_BYTE *)(a1 + 168) )
    return 0;
  sub_1800CE624((__int64 *)(a1 + 336));
  v9 = sub_1803FB058(*(_QWORD *)(a1 + 248), (int)a1 - 224, a3, a4, v8, a2);
  if ( v9 < 0 )
  {
    sub_180145174((int)retaddr, 604, (int)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v9);
    return 0;
  }
  return 1;
}
