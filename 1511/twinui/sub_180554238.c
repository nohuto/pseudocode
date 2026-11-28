/*
 * XREFs of sub_180554238 @ 0x180554238
 * Callers:
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_180553B28 @ 0x180553B28 (sub_180553B28.c)
 */

__int64 __fastcall sub_180554238(__int64 *a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _QWORD *v6; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v6 = (_QWORD *)sub_180144320(*a1, v5);
    if ( !(unsigned int)sub_180553B28(a2, v6) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
