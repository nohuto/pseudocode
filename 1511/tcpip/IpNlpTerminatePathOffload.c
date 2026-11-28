/*
 * XREFs of IpNlpTerminatePathOffload @ 0x1C015B940
 * Callers:
 *     <none>
 * Callees:
 *     IppTerminateNeighborOffload @ 0x1C0166D5C (IppTerminateNeighborOffload.c)
 */

__int64 __fastcall IpNlpTerminatePathOffload(__int64 a1)
{
  PSLIST_ENTRY v1; // r15
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rbp
  _QWORD *v5; // rax
  __int64 v6; // rsi
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  PSLIST_ENTRY v9; // r8
  __int64 v10; // rax

  v1 = 0LL;
  v2 = 0LL;
  v3 = a1;
  while ( v3 )
  {
    v4 = v3;
    v5 = (_QWORD *)(v3 + 8);
    v3 = *(_QWORD *)(v3 + 8);
    *v5 = 0LL;
    if ( *(_QWORD *)(v4 + 56) )
    {
      v6 = *(_QWORD *)(v4 + 32);
      do
      {
        v7 = *(_DWORD *)(v6 + 96);
        LOBYTE(v8) = v7;
        if ( (v7 & 7) != 2 && (v7 & 7) != 7 )
          break;
        if ( (v7 & 0x7FFFFFF0) != 0x10 )
          break;
        if ( !*(_QWORD *)(v4 + 56) )
          break;
        v8 = v7 & 0xFFFFFFF8 | 3;
      }
      while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 96), v8, v7) );
      v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v6 + 64));
      *((_QWORD *)&v9[-2].Next + 1) = v1;
      v1 = v9 - 2;
      v9[-1].Next = (_SLIST_ENTRY *)v4;
      v10 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)v6 + 8LL) + 120LL);
      if ( (v8 & 7) == 3 )
      {
        LOBYTE(v9[-2].Next) = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 104) + 8LL) + 120LL) + 88LL);
        WORD1(v9[-2].Next) = 160;
        *((_DWORD *)&v9[7].Next + 2) = 8;
        *((_QWORD *)&v9[1].Next + 1) = v6 + 80;
      }
      else
      {
        *((_QWORD *)&v9[1].Next + 1) = 0LL;
        *((_QWORD *)&v9[2].Next + 1) = v6;
        LOBYTE(v9[-2].Next) = *(_BYTE *)(v10 + 80);
        WORD1(v9[-2].Next) = 152;
      }
    }
    else
    {
      *v5 = v2;
      v2 = v4;
    }
  }
  IppTerminateNeighborOffload(v1);
  return IppTerminateNeighborOffload(v2);
}
