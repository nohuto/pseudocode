/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C0045810
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C00451D0 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00012DC (NullResourceRequirement.c)
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // rax
  int v4; // r9d
  unsigned int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int i; // ebx
  __int64 v9; // rcx
  unsigned int v10; // eax

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 664) & 0x4000) != 0 )
    return;
  v3 = *(_QWORD *)(a1 + 672);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 4 || *(_DWORD *)v3 == 6 && *(_BYTE *)(v3 + 1296) )
      goto LABEL_4;
  }
  else if ( *(_BYTE *)(a1 + 12) == 2 )
  {
LABEL_4:
    v4 = 1;
  }
  v5 = 0;
  v6 = a2 + 32;
  if ( *(_DWORD *)(a2 + 28) )
  {
    do
    {
      v7 = 0;
      for ( i = v4; v7 < *(_DWORD *)(v6 + 4); ++v7 )
      {
        v9 = 32LL * v7 + v6 + 8;
        if ( *(_BYTE *)(v9 + 1) == 2 && (!(_BYTE)v4 || (*(_BYTE *)v9 & 8) == 0) )
        {
          if ( i )
          {
            if ( !LOBYTE(WPP_MAIN_CB.Dpc.ProcessorHistory) )
            {
              *(_WORD *)(v9 + 4) |= 4u;
              *(_WORD *)(v9 + 16) = 2;
            }
            if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
            {
              v10 = *(_DWORD *)(v9 + 12) - *(_DWORD *)(v9 + 8) + 1;
              if ( v10 > i )
              {
                *(_DWORD *)(v9 + 8) = *(_DWORD *)(v9 + 12) - i + 1;
                i = 0;
              }
              else
              {
                i -= v10;
              }
            }
            else
            {
              --i;
            }
          }
          else
          {
            NullResourceRequirement((_WORD *)v9);
          }
        }
      }
      ++v5;
      v6 += 32LL * *(unsigned int *)(v6 + 4) + 8;
    }
    while ( v5 < *(_DWORD *)(v2 + 28) );
  }
}
