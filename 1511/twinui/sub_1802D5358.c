/*
 * XREFs of sub_1802D5358 @ 0x1802D5358
 * Callers:
 *     sub_1802D5660 @ 0x1802D5660 (sub_1802D5660.c)
 *     sub_180349F98 @ 0x180349F98 (sub_180349F98.c)
 * Callees:
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_1802D5568 @ 0x1802D5568 (sub_1802D5568.c)
 */

__int64 __fastcall sub_1802D5358(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  LPVOID v9; // rax

  v2 = 0;
  if ( a2 > *(_DWORD *)(a1 + 16) )
  {
    v4 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v4 > 0xFFFFFFFF || (unsigned int)v4 < a2 )
      LODWORD(v4) = a2;
    v5 = 8LL * (unsigned int)v4;
    if ( v5 > 0xFFFFFFFF )
    {
      v2 = -2147024362;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 8);
      if ( v6 )
      {
        v7 = sub_1802D5568(v6, (unsigned int)v5);
        if ( !v7 )
          return 2147942414LL;
        *(_QWORD *)(a1 + 8) = v7;
      }
      else
      {
        v9 = sub_18015A158((unsigned int)v5);
        *(_QWORD *)(a1 + 8) = v9;
        if ( !v9 )
          return 2147942414LL;
      }
    }
    *(_DWORD *)(a1 + 16) = v4;
  }
  return v2;
}
