/*
 * XREFs of BasepBuildNameFromComponentsW @ 0x180082C68
 * Callers:
 *     FindFirstFileNameW @ 0x180082940 (FindFirstFileNameW.c)
 *     FindNextFileNameW @ 0x180083470 (FindNextFileNameW.c)
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall BasepBuildNameFromComponentsW(unsigned int *a1, __int64 a2, unsigned int *a3, char *a4)
{
  __int64 v4; // rbx
  unsigned int v7; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // esi

  v4 = *a1;
  v7 = *a1 >> 1;
  v9 = *a3;
  v10 = *(_DWORD *)(a2 + 16) + v7 + ((_DWORD)v4 != 2) + 1;
  *a3 = v10;
  v11 = v9 < v10 ? 0x80000005 : 0;
  if ( v10 <= v9 )
  {
    memcpy_0(a4, a1 + 1, (unsigned int)v4);
    if ( (_DWORD)v4 != 2 )
    {
      *(_WORD *)&a4[v4] = 92;
      LODWORD(v4) = v4 + 2;
    }
    memcpy_0(&a4[(unsigned int)v4], (const void *)(a2 + 20), 2LL * *(unsigned int *)(a2 + 16));
    *(_WORD *)&a4[(unsigned int)(v4 + 2 * *(_DWORD *)(a2 + 16))] = 0;
  }
  return v11;
}
