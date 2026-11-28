/*
 * XREFs of sub_1805C90C8 @ 0x1805C90C8
 * Callers:
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 *     sub_1805C9024 @ 0x1805C9024 (sub_1805C9024.c)
 *     sub_1805C9168 @ 0x1805C9168 (sub_1805C9168.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C90C8(__int64 a1, unsigned int a2, char a3, _DWORD *a4, _OWORD *a5)
{
  unsigned int v5; // r10d
  int v6; // ebx
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  __int128 v12; // [rsp+0h] [rbp-18h]

  v5 = -2147316575;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 48) )
  {
    v5 = 0;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * a2);
    if ( a2 == *(_QWORD *)(a1 + 48) - 1LL )
    {
      if ( *(_BYTE *)(a1 + 125) )
        v7 = v6 + *(_DWORD *)(a1 + 132);
      else
        v7 = *(_DWORD *)(a1 + 88);
      if ( a3 )
        v8 = a4[1];
      else
        v8 = 0;
      v9 = v8 + v7;
    }
    else
    {
      if ( a3 )
        v10 = a4[1];
      else
        v10 = 0;
      v9 = v6 + v10 + a4[23];
    }
    DWORD1(v12) = a4[26];
    HIDWORD(v12) = *(_DWORD *)(a1 + 96);
    LODWORD(v12) = v6;
    DWORD2(v12) = v9;
    *a5 = v12;
  }
  return v5;
}
