/*
 * XREFs of sub_18030E550 @ 0x18030E550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_180317AB0 @ 0x180317AB0 (sub_180317AB0.c)
 *     sub_180321BD4 @ 0x180321BD4 (sub_180321BD4.c)
 *     sub_18057D370 @ 0x18057D370 (sub_18057D370.c)
 */

__int64 __fastcall sub_18030E550(__int64 a1, int a2)
{
  int v2; // ebx
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( *(_BYTE *)(a1 + 1339) )
    *(_BYTE *)(a1 + 1338) = 0;
  if ( *(_BYTE *)(a1 + 1333) )
  {
    *(_BYTE *)(a1 + 1333) = 0;
    v5 = a1 - 8;
    if ( a2 )
    {
      v8 = sub_180317AB0(v5);
      sub_18057D370(v8, 0LL);
      if ( (*(_DWORD *)(a1 + 200) & 0x400) != 0 )
      {
        LOBYTE(v2) = *(_DWORD *)(a1 + 1008) == 0;
        v9 = sub_180321BD4(*(_QWORD *)(a1 + 16 * (v2 + 20LL) - 8));
        sub_18057D370(v9, 0LL);
      }
    }
    else
    {
      v11 = 0LL;
      v6 = sub_180317AB0(v5);
      v4 = sub_1802D5824(&v11, v6, 7u, 0LL);
      if ( (*(_DWORD *)(a1 + 200) & 0x400) != 0 )
      {
        LOBYTE(v2) = *(_DWORD *)(a1 + 1008) == 0;
        v7 = sub_180321BD4(*(_QWORD *)(a1 + 16 * (v2 + 20LL) - 8));
        sub_1802D5824(&v11, v7, 7u, 0LL);
      }
      sub_1801F49F0(&v11);
    }
  }
  return v4;
}
