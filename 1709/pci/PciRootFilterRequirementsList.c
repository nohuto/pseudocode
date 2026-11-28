/*
 * XREFs of PciRootFilterRequirementsList @ 0x1C0045918
 * Callers:
 *     PciBus_FilterResourceRequirements @ 0x1C0045150 (PciBus_FilterResourceRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootFilterRequirementsList(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 i; // rcx
  unsigned int j; // eax
  __int64 v6; // rdx

  v2 = 0;
  for ( i = a2 + 32; v2 < *(_DWORD *)(a2 + 28); i += 32LL * *(unsigned int *)(i + 4) + 8 )
  {
    for ( j = 0; j < *(_DWORD *)(i + 4); ++j )
    {
      v6 = 32LL * j;
      if ( *(_BYTE *)(v6 + i + 9) == 3 )
        *(_WORD *)(v6 + i + 12) |= 0x100u;
    }
    ++v2;
  }
  return 0LL;
}
