/*
 * XREFs of GetLegacyComposition @ 0x180024C48
 * Callers:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, _QWORD *a3)
{
  int v4; // edi
  _WORD *Heap; // rax
  _WORD *v7; // r9
  unsigned __int16 *i; // r8
  unsigned __int16 v9; // bp
  int v10; // r10d
  unsigned __int16 v11; // bx
  int v12; // r11d
  int v13; // eax
  bool v14; // cf
  unsigned __int16 v15; // ax
  __int64 v16; // rax

  v4 = a2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    for ( i = Heap; v4 > 1; a1 = (unsigned __int16 *)((char *)a1 + v16) )
    {
      v9 = a1[1];
      v10 = 0;
      v11 = *a1;
      v12 = 701;
      while ( 1 )
      {
        v13 = (v12 + v10) / 2;
        v14 = v11 < LegacyCompositionTable[3 * v13 + 1];
        if ( v11 == LegacyCompositionTable[3 * v13 + 1] )
        {
          v14 = v9 < LegacyCompositionTable[3 * v13 + 2];
          if ( v9 == LegacyCompositionTable[3 * v13 + 2] )
            break;
        }
        if ( v14 )
          v12 = v13 - 1;
        else
          v10 = v13 + 1;
        if ( v10 > v12 )
        {
          v15 = 0;
          goto LABEL_9;
        }
      }
      v15 = LegacyCompositionTable[3 * v13];
LABEL_9:
      if ( v15 )
      {
        *i = v15;
        v4 -= 2;
        v16 = 4LL;
      }
      else
      {
        *i = v11;
        --v4;
        v16 = 2LL;
      }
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
