/*
 * XREFs of GetLegacyComposition @ 0x1800BDD7C
 * Callers:
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, _QWORD *a3)
{
  int v4; // edi
  _WORD *Heap; // rax
  _WORD *v7; // r9
  unsigned __int16 *i; // r8
  unsigned __int16 v10; // bx
  int v11; // ecx
  unsigned __int16 v12; // r11
  int v13; // r10d
  int v14; // eax
  bool v15; // cf
  unsigned __int16 v16; // cx
  __int64 v17; // rax
  int v18; // ecx

  v4 = a2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    for ( i = Heap; v4 > 1; a1 = (unsigned __int16 *)((char *)a1 + v17) )
    {
      v10 = a1[1];
      v11 = 0;
      v12 = *a1;
      v13 = 701;
      while ( 1 )
      {
        v14 = (v13 + v11) / 2;
        v15 = v12 < LegacyCompositionTable[3 * v14 + 1];
        if ( v12 == LegacyCompositionTable[3 * v14 + 1] )
        {
          v15 = v10 < LegacyCompositionTable[3 * v14 + 2];
          if ( v10 == LegacyCompositionTable[3 * v14 + 2] )
            break;
        }
        if ( v15 )
          v13 = v14 - 1;
        else
          v11 = v14 + 1;
        if ( v11 > v13 )
        {
          v16 = 0;
          goto LABEL_12;
        }
      }
      v16 = LegacyCompositionTable[3 * v14];
LABEL_12:
      if ( v16 )
      {
        v17 = 4LL;
        *i = v16;
        v18 = -2;
      }
      else
      {
        *i = v12;
        v17 = 2LL;
        v18 = -1;
      }
      v4 += v18;
      ++i;
    }
    if ( v4 > 0 )
      *i++ = *a1;
    return (unsigned int)(i - v7);
  }
  else
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
}
