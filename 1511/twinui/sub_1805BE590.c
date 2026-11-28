/*
 * XREFs of sub_1805BE590 @ 0x1805BE590
 * Callers:
 *     sub_180170F20 @ 0x180170F20 (sub_180170F20.c)
 * Callees:
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 */

__int64 __fastcall sub_1805BE590(__int64 a1, char a2)
{
  char v2; // si
  int v4; // edi
  unsigned __int64 i; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 result; // rax

  v2 = a2;
  v4 = 1;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 568) != 1 )
    {
LABEL_10:
      v4 = -1;
      goto LABEL_11;
    }
  }
  else if ( *(_DWORD *)(a1 + 568) )
  {
    goto LABEL_11;
  }
  for ( i = 0LL; i < *(_QWORD *)(a1 + 72); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * i);
    v7 = *(_BYTE *)(v6 + 72) == 0;
    *(_BYTE *)(v6 + 124) = v2;
    if ( !v7 )
    {
      *(_BYTE *)(a1 + 28) = 1;
      v2 = a2;
    }
  }
  result = sub_1805C2250(a1);
  if ( v2 )
    goto LABEL_10;
LABEL_11:
  *(_DWORD *)(a1 + 568) += v4;
  return result;
}
