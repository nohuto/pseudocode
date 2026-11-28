/*
 * XREFs of NlsAnsiToUnicode @ 0x18004FB0C
 * Callers:
 *     GetStringTypeA @ 0x18004F470 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800A4380 (LCMapStringA.c)
 * Callees:
 *     SpecialMBToWC @ 0x1800149B0 (SpecialMBToWC.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall NlsAnsiToUnicode(_QWORD *a1, char a2, unsigned __int8 *a3, int a4, _QWORD *a5, int *a6)
{
  unsigned __int64 v6; // rdi
  _WORD *Heap; // rbx
  int v11; // ebp
  int v12; // eax
  __int64 v14; // rdi
  DWORD v15; // ecx

  LODWORD(v6) = a4;
  if ( !a3 )
  {
    *a5 = 0LL;
    goto LABEL_12;
  }
  if ( a4 < 0 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a3[v14] );
    v6 = v14 + 1;
    if ( v6 > 0x7FFFFFFF )
      goto LABEL_22;
  }
  Heap = (_WORD *)*a5;
  if ( *a5 && (v11 = 127, (int)v6 <= 127)
    || (v11 = v6, (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1))) != 0LL) )
  {
    if ( (_DWORD)v6 )
    {
      v12 = SpecialMBToWC(a1, a2, a3, v6, Heap, v11);
      if ( v12 && v12 <= v11 )
      {
        *a5 = Heap;
        Heap[v12] = 0;
        *a6 = v12;
        return 1LL;
      }
      if ( Heap != (_WORD *)*a5 )
      {
        if ( Heap )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
LABEL_22:
      v15 = 87;
      goto LABEL_23;
    }
    *Heap = 0;
    *a5 = Heap;
LABEL_12:
    *a6 = 0;
    return 1LL;
  }
  v15 = 14;
LABEL_23:
  SetLastError_0(v15);
  return 0LL;
}
