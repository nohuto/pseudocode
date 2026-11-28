/*
 * XREFs of sub_1804AD4D4 @ 0x1804AD4D4
 * Callers:
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
 * Callees:
 *     sub_1802D57B0 @ 0x1802D57B0 (sub_1802D57B0.c)
 */

__int64 __fastcall sub_1804AD4D4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // ebp
  __int64 v4; // rsi
  _DWORD *v5; // r14
  __int64 v6; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v2 = a1 + 24;
    v3 = 0;
    v4 = *(_DWORD *)(a1 + 24) & 0xFFFFFFF;
    if ( (*(_DWORD *)(a1 + 24) & 0xFFFFFFF) != 0 )
    {
      v5 = (_DWORD *)(a1 + 48);
      v3 = sub_1802D57B0((_QWORD *)(a1 + 16), v2, a1 + 48, 0LL);
      if ( v3 < 0 && (_DWORD)v4 )
      {
        do
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v6 = *(_QWORD *)(v2 + 8);
          else
            v6 = v2 + 8;
          DirectUI::Element::SetVisible(*(DirectUI::Element **)(v1 + v6), 1);
          v1 += 8LL;
          --v4;
        }
        while ( v4 );
      }
      *(_DWORD *)v2 &= 0xF0000000;
      *v5 &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
