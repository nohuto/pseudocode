/*
 * XREFs of sub_1805BD4D0 @ 0x1805BD4D0
 * Callers:
 *     sub_1805BF350 @ 0x1805BF350 (sub_1805BF350.c)
 * Callees:
 *     sub_1805BDBF0 @ 0x1805BDBF0 (sub_1805BDBF0.c)
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 */

__int64 __fastcall sub_1805BD4D0(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 v7; // rcx

  v4 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 4) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v5);
      if ( *v6 == 1 )
        v4 = sub_1805BDBF0(a2, v6 + 1, v6 + 2);
      ++v5;
    }
    while ( v4 );
  }
  v7 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    sub_1805C1C10(v7);
  }
  return v4;
}
