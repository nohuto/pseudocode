/*
 * XREFs of NlsAnsiToUnicode @ 0x180004E00
 * Callers:
 *     GetStringTypeA @ 0x180004D30 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800B4D70 (LCMapStringA.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     SpecialMBToWC @ 0x180029BF0 (SpecialMBToWC.c)
 */

__int64 __fastcall NlsAnsiToUnicode(int a1, int a2, __int64 a3, int a4, _QWORD *a5, int *a6)
{
  unsigned __int64 v6; // rdi
  int v7; // r14d
  _WORD *Heap; // rbx
  int v11; // ebp
  int v12; // eax
  __int64 v14; // rdi
  DWORD v15; // ecx

  LODWORD(v6) = a4;
  v7 = a3;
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
    while ( *(_BYTE *)(a3 + v14) );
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
      v12 = SpecialMBToWC(a1, a2, v7, v6, (__int64)Heap, v11);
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
