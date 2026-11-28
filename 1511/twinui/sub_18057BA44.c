/*
 * XREFs of sub_18057BA44 @ 0x18057BA44
 * Callers:
 *     sub_180206854 @ 0x180206854 (sub_180206854.c)
 * Callees:
 *     <none>
 */

__int64 sub_18057BA44()
{
  int v0; // edi
  int v1; // esi
  _DWORD *v2; // r14
  unsigned int *v3; // rbx
  int v4; // eax

  v0 = SHCORE_130(1LL);
  if ( v0 != dword_18075E670 )
  {
    v1 = 0;
    v2 = &unk_180762A40;
    v3 = (unsigned int *)&unk_1806D91F8;
    do
    {
      if ( v3[1] )
        v4 = *v3;
      else
        v4 = SHCORE_123(*((_QWORD *)v3 - 2), *((_QWORD *)v3 - 1), *v3);
      ++v1;
      *v2 = v4;
      v3 += 8;
      ++v2;
    }
    while ( (unsigned __int64)v1 < 6 );
    dword_18075E670 = v0;
  }
  return (unsigned int)dword_180762A4C;
}
