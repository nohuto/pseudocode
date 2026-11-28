/*
 * XREFs of _CalculateHashKey @ 0x1800A4430
 * Callers:
 *     ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x18007CABC (-_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z.c)
 *     _GrowTable @ 0x18019D1F4 (_GrowTable.c)
 *     ?_GetSQMFolderHash@CDefView@@AEAAKXZ @ 0x1801CFCCC (-_GetSQMFolderHash@CDefView@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateHashKey(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // r11
  unsigned int v4; // eax
  unsigned __int16 *i; // r10
  int v6; // ecx

  v2 = *a1;
  v4 = 314159269;
  for ( i = a1; *i; v4 ^= v6 + (v4 >> 2) + 2080 * v4 )
  {
    ++i;
    v6 = v2;
    v2 = *i;
  }
  if ( a2 )
    *a2 = i - a1;
  return v4 & 0x7FFFFFFF;
}
