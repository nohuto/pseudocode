/*
 * XREFs of sub_18044A850 @ 0x18044A850
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18044A850(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rbx

  v2 = 0;
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else
  {
    v4 = (_QWORD *)(a1 + 72);
    sub_180007414((_QWORD *)(a1 + 72));
    *a2 = *v4;
  }
  return v2;
}
