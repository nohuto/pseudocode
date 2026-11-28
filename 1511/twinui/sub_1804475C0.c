/*
 * XREFs of sub_1804475C0 @ 0x1804475C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804475C0(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v4; // rdi

  v2 = 0;
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 24) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 392);
    if ( *(_QWORD *)(a1 + 392) )
    {
      sub_180007414((_QWORD *)(a1 + 392));
      *a2 = *v4;
    }
  }
  return v2;
}
