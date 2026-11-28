/*
 * XREFs of sub_18053B9A4 @ 0x18053B9A4
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18053B878 @ 0x18053B878 (sub_18053B878.c)
 *     sub_18053B8E0 @ 0x18053B8E0 (sub_18053B8E0.c)
 *     sub_18053EB54 @ 0x18053EB54 (sub_18053EB54.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18053AA84 @ 0x18053AA84 (sub_18053AA84.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 *     sub_18053BE40 @ 0x18053BE40 (sub_18053BE40.c)
 *     sub_18053C498 @ 0x18053C498 (sub_18053C498.c)
 *     sub_18053D798 @ 0x18053D798 (sub_18053D798.c)
 *     sub_18053E1D4 @ 0x18053E1D4 (sub_18053E1D4.c)
 *     sub_180543454 @ 0x180543454 (sub_180543454.c)
 */

__int64 __fastcall sub_18053B9A4(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  char v5; // bp
  __int64 result; // rax
  char v7; // bl
  LPVOID v8; // rax
  LPVOID v9; // rax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v10 = a2;
  v5 = *(_BYTE *)(v2 + 77);
  if ( !v5 )
  {
    if ( *(_QWORD *)(v2 + 88) )
    {
      sub_18053E1D4(v2, 0LL);
      if ( (int)sub_180543454(*(_QWORD *)(v2 + 88)) >= 0 )
      {
        if ( *(_BYTE *)(v2 + 76) )
          sub_18053D798(&v10);
      }
    }
    *(_BYTE *)(v2 + 77) = 1;
  }
  if ( !(unsigned __int8)sub_18053C498(a1, a2) || (result = *(_QWORD *)(a1 + 32), *(_BYTE *)(result + 76)) )
  {
    v7 = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL);
    v8 = sub_18053B148();
    if ( sub_1800C8618((__int64)v8) )
    {
      v9 = sub_18053B148();
      sub_18053AA84((__int64)v9, a2, v7, v5);
    }
    return sub_18053BE40(a1);
  }
  return result;
}
