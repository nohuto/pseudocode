/*
 * XREFs of NlsAnsiToUnicode @ 0x1800B704C
 * Callers:
 *     GetStringTypeA @ 0x1800B71B0 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800B72B0 (LCMapStringA.c)
 * Callees:
 *     SpecialMBToWC @ 0x180037890 (SpecialMBToWC.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall NlsAnsiToUnicode(_QWORD *a1, char a2, unsigned __int8 *a3, int a4, _QWORD *a5, int *a6)
{
  int v6; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _WORD *Heap; // rbx
  int v14; // ebp
  DWORD v15; // ecx
  int v16; // eax

  v6 = a4;
  if ( !a3 )
  {
    *a5 = 0LL;
LABEL_3:
    *a6 = 0;
    return 1LL;
  }
  if ( a4 < 0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = v11 + 1;
    if ( v12 > 0x7FFFFFFF )
    {
LABEL_22:
      v15 = 87;
      goto LABEL_23;
    }
    v6 = v12;
  }
  Heap = (_WORD *)*a5;
  if ( *a5 && (v14 = 127, v6 <= 127)
    || (v14 = v6, (Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 1))) != 0LL) )
  {
    if ( !v6 )
    {
      *Heap = 0;
      *a5 = Heap;
      goto LABEL_3;
    }
    v16 = SpecialMBToWC(a1, a2, a3, v6, Heap, v14);
    if ( v16 && v16 <= v14 )
    {
      *a5 = Heap;
      Heap[v16] = 0;
      *a6 = v16;
      return 1LL;
    }
    if ( Heap != (_WORD *)*a5 )
    {
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    goto LABEL_22;
  }
  v15 = 14;
LABEL_23:
  SetLastError_0(v15);
  return 0LL;
}
