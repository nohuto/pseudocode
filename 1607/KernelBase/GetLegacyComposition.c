/*
 * XREFs of GetLegacyComposition @ 0x1800555D0
 * Callers:
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, _QWORD *a3)
{
  int v4; // edi
  _WORD *Heap; // rax
  _WORD *v7; // r14
  unsigned __int16 *v8; // r11
  unsigned __int16 v9; // bp
  int v10; // r9d
  unsigned __int16 v11; // r10
  int v12; // r8d
  int v13; // eax
  unsigned __int16 v14; // cx
  unsigned __int16 v15; // cx
  unsigned __int16 v17; // ax

  v4 = a2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( !Heap )
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
  v8 = Heap;
  if ( v4 <= 1 )
    goto LABEL_13;
  do
  {
    v9 = a1[1];
    v10 = 0;
    v11 = *a1;
    v12 = 701;
    while ( 1 )
    {
      v13 = (v12 + v10) / 2;
      v14 = LegacyCompositionTable[3 * v13 + 1];
      if ( v11 < v14 )
      {
LABEL_9:
        v12 = v13 - 1;
        goto LABEL_10;
      }
      if ( v11 == v14 )
        break;
LABEL_6:
      v10 = v13 + 1;
LABEL_10:
      if ( v10 > v12 )
        goto LABEL_11;
    }
    v15 = LegacyCompositionTable[3 * v13 + 2];
    if ( v9 != v15 )
    {
      if ( v9 < v15 )
        goto LABEL_9;
      goto LABEL_6;
    }
    v17 = LegacyCompositionTable[3 * v13];
    if ( !v17 )
    {
LABEL_11:
      *v8 = v11;
      ++a1;
      ++v8;
      --v4;
      continue;
    }
    *v8 = v17;
    a1 += 2;
    ++v8;
    v4 -= 2;
  }
  while ( v4 > 1 );
LABEL_13:
  if ( v4 > 0 )
    *v8++ = *a1;
  return (unsigned int)(v8 - v7);
}
