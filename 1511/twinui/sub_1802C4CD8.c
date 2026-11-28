/*
 * XREFs of sub_1802C4CD8 @ 0x1802C4CD8
 * Callers:
 *     sub_1802C1924 @ 0x1802C1924 (sub_1802C1924.c)
 *     sub_1802C4B84 @ 0x1802C4B84 (sub_1802C4B84.c)
 *     sub_1802C4E7C @ 0x1802C4E7C (sub_1802C4E7C.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C4CD8(__int64 a1, __int64 a2)
{
  float v2; // xmm0_4
  float v3; // xmm0_4
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  int v6; // eax
  unsigned int *v7; // rdx
  __int64 result; // rax

  v2 = (float)(int)a2;
  if ( a2 < 0 )
    v2 = v2 + 1.8446744e19;
  v3 = v2 / *(float *)(a1 + 28);
  v4 = 0LL;
  if ( v3 >= 9.223372e18 )
  {
    v3 = v3 - 9.223372e18;
    if ( v3 < 9.223372e18 )
      v4 = 0x8000000000000000uLL;
  }
  v5 = v4 + (unsigned int)(int)v3;
  v6 = 0;
  if ( v5 > 0xFFFFFFFF )
  {
    LODWORD(v5) = -1;
    goto LABEL_9;
  }
  if ( (unsigned int)v5 > 0x11 )
  {
LABEL_9:
    v7 = dword_1806B4280;
    do
    {
      ++v6;
      ++v7;
    }
    while ( (unsigned int)v5 > *v7 );
  }
  result = dword_1806B4280[v6];
  if ( (_DWORD)result == -1 )
    return (unsigned int)v5;
  return result;
}
