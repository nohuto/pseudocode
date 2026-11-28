/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1C012C530
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B844C (TcpTcbReassemblyFreeHeaderData.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

void __fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rcx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rbp
  unsigned int v10; // edi
  PVOID PoolWithTagPriority; // r14
  __int64 *v12; // rcx
  __int64 v13; // rax

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= a3;
  _InterlockedExchangeAdd64(&ReassemblySize, -a3);
  if ( a3 >= *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL) - *(_DWORD *)(a2 + 28) )
  {
    do
    {
      v6 = *(_QWORD *)(a2 + 32);
      v7 = *(_DWORD *)(a2 + 28);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v6;
      v8 = v7 - *(_DWORD *)(v6 + 8);
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v8;
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      TcpTcbReassemblyFreeHeaderData((_QWORD *)v6, 0);
    }
    while ( v3 >= *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL) - *(_DWORD *)(a2 + 28) );
  }
  if ( v3 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    v10 = *(_DWORD *)(v9 + 8) - *(_DWORD *)(a2 + 28) - v3;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x42526354u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      memmove(
        PoolWithTagPriority,
        (const void *)(*(_QWORD *)(v9 + 16) + v3 + (unsigned __int64)*(unsigned int *)(a2 + 28)),
        v10);
      *(_QWORD *)(v9 + 16) = PoolWithTagPriority;
      *(_DWORD *)(v9 + 8) = v10;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v12 = *(__int64 **)(a2 + 32);
      v13 = *v12;
      *(_DWORD *)(a2 + 20) += v10;
      *(_DWORD *)(a2 + 24) -= v10;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v13;
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v10;
      _InterlockedExchangeAdd64(&ReassemblySize, -v10);
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v12, 0);
    }
  }
}
