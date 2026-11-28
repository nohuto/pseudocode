/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C003DFF0
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C003D9A0 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00015B0 (NullResourceRequirement.c)
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // r10d
  char v5; // r11
  unsigned int v6; // esi
  __int64 v7; // r8
  char ProcessorHistory; // bp
  unsigned int v9; // edx
  unsigned int i; // edi
  __int64 v11; // rcx
  unsigned int v12; // eax

  if ( (*(_DWORD *)(a1 + 664) & 0x4000) != 0 )
    return;
  v3 = *(_QWORD *)(a1 + 672);
  v4 = 0;
  v5 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 4 || *(_DWORD *)v3 == 6 && *(_BYTE *)(v3 + 1288) )
      goto LABEL_4;
  }
  else if ( *(_BYTE *)(a1 + 12) == 2 )
  {
LABEL_4:
    v4 = 1;
    v5 = 1;
  }
  v6 = 0;
  v7 = a2 + 32;
  if ( *(_DWORD *)(a2 + 28) )
  {
    ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
    do
    {
      v9 = 0;
      for ( i = v4; v9 < *(_DWORD *)(v7 + 4); ++v9 )
      {
        v11 = 32LL * v9 + v7 + 8;
        if ( *(_BYTE *)(v11 + 1) == 2 && (!v5 || (*(_BYTE *)v11 & 8) == 0) )
        {
          if ( i )
          {
            if ( !ProcessorHistory )
            {
              *(_WORD *)(v11 + 4) |= 4u;
              *(_WORD *)(v11 + 16) = 2;
            }
            if ( (*(_BYTE *)(v11 + 4) & 2) != 0 )
            {
              v12 = *(_DWORD *)(v11 + 12) - *(_DWORD *)(v11 + 8) + 1;
              if ( v12 > i )
              {
                *(_DWORD *)(v11 + 8) = *(_DWORD *)(v11 + 12) - i + 1;
                i = 0;
              }
              else
              {
                i -= v12;
              }
            }
            else
            {
              --i;
            }
          }
          else
          {
            NullResourceRequirement((_WORD *)v11);
          }
        }
      }
      ++v6;
      v7 += 32LL * *(unsigned int *)(v7 + 4) + 8;
    }
    while ( v6 < *(_DWORD *)(a2 + 28) );
  }
}
