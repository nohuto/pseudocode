/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C003CA20
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C003C240 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C0001594 (NullResourceRequirement.c)
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // r10d
  unsigned int v5; // edi
  __int64 i; // r8
  unsigned int v7; // edx
  unsigned int j; // r9d
  __int64 v9; // rcx
  __int16 v10; // ax
  unsigned int v11; // eax

  if ( (*(_DWORD *)(a1 + 664) & 0x4000) != 0 )
    return;
  v3 = *(_QWORD *)(a1 + 672);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 4 || *(_DWORD *)v3 == 6 && *(_BYTE *)(v3 + 1288) )
      goto LABEL_4;
  }
  else if ( *(_BYTE *)(a1 + 12) == 2 )
  {
LABEL_4:
    v4 = 1;
  }
  v5 = 0;
  for ( i = a2 + 32; v5 < *(_DWORD *)(a2 + 28); i += 32LL * *(unsigned int *)(i + 4) + 8 )
  {
    v7 = 0;
    for ( j = v4; v7 < *(_DWORD *)(i + 4); ++v7 )
    {
      v9 = 32LL * v7 + i + 8;
      if ( *(_BYTE *)(v9 + 1) == 2 )
      {
        if ( j )
        {
          *(_WORD *)(v9 + 4) |= 4u;
          v10 = *(_WORD *)(v9 + 4);
          *(_WORD *)(v9 + 16) = 2;
          if ( (v10 & 2) != 0 )
          {
            v11 = *(_DWORD *)(v9 + 12) - *(_DWORD *)(v9 + 8) + 1;
            if ( v11 > j )
            {
              *(_DWORD *)(v9 + 8) = *(_DWORD *)(v9 + 12) - j + 1;
              j = 0;
            }
            else
            {
              j -= v11;
            }
          }
          else
          {
            --j;
          }
        }
        else
        {
          NullResourceRequirement((_WORD *)v9);
        }
      }
    }
    ++v5;
  }
}
