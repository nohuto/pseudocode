/*
 * XREFs of RscLibExCoalesceSegmentWithScu @ 0x1C00919F0
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0090F50 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExCoalesceSegmentWithScu(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // edx
  bool v5; // zf
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rdx

  if ( !*(_QWORD *)(a1 + 16) )
    __int2c();
  *a3 = 0LL;
  **(_QWORD **)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 32) = *(unsigned __int16 *)(a2 + 18)
                       - *(unsigned __int8 *)(a2 + 2)
                       + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 32) + 4LL));
  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL);
  ++*(_BYTE *)(a1 + 40);
  *(_DWORD *)(a1 + 36) = v4;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 32) + 13LL) & 8) != 0 )
    *(_BYTE *)(a1 + 41) = 1;
  v5 = *(_BYTE *)(a1 + 4) == 0;
  *(_WORD *)(a1 + 44) = *(_WORD *)(*(_QWORD *)(a2 + 32) + 14LL);
  if ( v5 )
  {
    if ( (*(_BYTE *)(a1 + 42) & 1) != 0 )
      v7 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 16), 8);
    else
      v7 = *(unsigned __int16 *)(a2 + 16);
    *(_WORD *)(a1 + 46) += v7
                         + ((v7 + (unsigned int)*(unsigned __int16 *)(a1 + 46)) >> 16)
                         + (((unsigned __int16)(v7 + *(_WORD *)(a1 + 46))
                           + ((v7 + (unsigned int)*(unsigned __int16 *)(a1 + 46)) >> 16)) >> 16);
  }
  *(_WORD *)(a1 + 42) += *(_WORD *)(a2 + 18) - *(unsigned __int8 *)(a2 + 2);
  result = *(_QWORD *)(a2 + 40);
  if ( result )
  {
    v8 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(v8 + 68) = _byteswap_ulong(*(_DWORD *)(result + 2));
    result = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v8 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
  }
  return result;
}
