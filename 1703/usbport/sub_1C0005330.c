/*
 * XREFs of sub_1C0005330 @ 0x1C0005330
 * Callers:
 *     sub_1C00051C0 @ 0x1C00051C0 (sub_1C00051C0.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 * Callees:
 *     sub_1C000559C @ 0x1C000559C (sub_1C000559C.c)
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 *     sub_1C001A320 @ 0x1C001A320 (sub_1C001A320.c)
 */

__int64 __fastcall sub_1C0005330(PVOID Object, ULONG_PTR BugCheckParameter2, char a3)
{
  __int64 i; // rax
  __int64 v7; // rdi
  ULONG_PTR v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx

  sub_1C0014520(BugCheckParameter2);
  for ( i = *(_QWORD *)(BugCheckParameter2 + 176); i != BugCheckParameter2 + 176; i = *(_QWORD *)(v7 + 32) )
  {
    v7 = i - 32;
    sub_1C0014520(i - 32);
    v8 = *(_QWORD *)(v7 + 24);
    if ( v8 != 235802126 )
    {
      v9 = sub_1C000B39C(v8);
      if ( a3 )
      {
        v12 = sub_1C0005758(Object, 0LL);
        *(_DWORD *)(v9 + 32) |= 8u;
        LOBYTE(v13) = v12;
        sub_1C0017330(Object, v13);
      }
      if ( (unsigned int)sub_1C0005658(Object, v9) )
        sub_1C0019F50(Object);
    }
  }
  while ( 1 )
  {
    result = sub_1C000559C(Object, BugCheckParameter2);
    if ( !(_BYTE)result )
      break;
    sub_1C001A320(v11, 100LL);
  }
  return result;
}
