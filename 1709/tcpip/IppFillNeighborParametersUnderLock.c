/*
 * XREFs of IppFillNeighborParametersUnderLock @ 0x1C001AF44
 * Callers:
 *     IppFillNeighborParameters @ 0x1C00109E0 (IppFillNeighborParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C001B050 (IpGetAllNeighborParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0171FB0 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

_WORD *__fastcall IppFillNeighborParametersUnderLock(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  _WORD *result; // rax
  unsigned __int16 v8; // r10
  unsigned int v9; // ecx
  bool v10; // zf
  int v11; // eax

  v4 = *(_QWORD *)(a1 + 8);
  result = *(_WORD **)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL);
  v8 = result[3];
  if ( a3 )
  {
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 64);
    v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(a1 + 32);
    v10 = *(_DWORD *)a3 == 5;
    *(_DWORD *)(a3 + 4) = v9;
    if ( v10 )
    {
      v11 = *(_DWORD *)a3;
      if ( v9 > *(_DWORD *)(v4 + 444) )
        v11 = 4;
      *(_DWORD *)a3 = v11;
    }
    *(_DWORD *)(a3 + 4) = 500 * v9;
    *(_BYTE *)(a3 + 8) = (*(_BYTE *)(a1 + 69) & 2) != 0;
    *(_BYTE *)(a3 + 9) = *(_BYTE *)(a1 + 68);
    *(_WORD *)(a3 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL);
    result = *(_WORD **)v4;
    *(_DWORD *)(a3 + 12) = **(_DWORD **)v4;
  }
  if ( a2 )
    result = memmove(a2, (const void *)(v8 + a1 + 208), *(unsigned __int8 *)(*(_QWORD *)(v4 + 40) + 10LL));
  if ( a4 )
  {
    result = (_WORD *)*(unsigned int *)(v4 + 8);
    *a4 = (_DWORD)result;
  }
  return result;
}
