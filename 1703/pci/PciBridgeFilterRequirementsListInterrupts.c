/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C0040BA0
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C0040540 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00015C8 (NullResourceRequirement.c)
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // rax
  int v4; // r9d
  unsigned int v5; // edi
  __int64 v6; // r8
  char ProcessorHistory; // si
  unsigned int v8; // edx
  unsigned int i; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax

  v2 = a2;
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
  v6 = a2 + 32;
  if ( *(_DWORD *)(a2 + 28) )
  {
    ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
    do
    {
      v8 = 0;
      for ( i = v4; v8 < *(_DWORD *)(v6 + 4); ++v8 )
      {
        v10 = 32LL * v8 + v6 + 8;
        if ( *(_BYTE *)(v10 + 1) == 2 && (!(_BYTE)v4 || (*(_BYTE *)v10 & 8) == 0) )
        {
          if ( i )
          {
            if ( !ProcessorHistory )
            {
              *(_WORD *)(v10 + 4) |= 4u;
              *(_WORD *)(v10 + 16) = 2;
            }
            if ( (*(_BYTE *)(v10 + 4) & 2) != 0 )
            {
              v11 = *(_DWORD *)(v10 + 12) - *(_DWORD *)(v10 + 8) + 1;
              if ( v11 > i )
              {
                *(_DWORD *)(v10 + 8) = *(_DWORD *)(v10 + 12) - i + 1;
                i = 0;
              }
              else
              {
                i -= v11;
              }
            }
            else
            {
              --i;
            }
          }
          else
          {
            NullResourceRequirement((_WORD *)v10);
          }
        }
      }
      ++v5;
      v6 += 32LL * *(unsigned int *)(v6 + 4) + 8;
    }
    while ( v5 < *(_DWORD *)(v2 + 28) );
  }
}
