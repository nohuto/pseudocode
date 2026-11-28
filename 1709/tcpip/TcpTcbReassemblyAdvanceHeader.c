/*
 * XREFs of TcpTcbReassemblyAdvanceHeader @ 0x1C0132C7C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C005D070 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C0132E08 (TcpTcbReassemblyFreeHeaderData.c)
 */

_DWORD *__fastcall TcpTcbReassemblyAdvanceHeader(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  _DWORD *result; // rax
  _DWORD *v7; // rcx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rbp
  unsigned int v11; // edi
  PVOID PoolWithTagPriority; // r14
  __int64 *v13; // rcx
  __int64 v14; // rax

  *(_DWORD *)(a2 + 20) += a3;
  v3 = a3;
  *(_DWORD *)(a2 + 24) -= a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= a3;
  _InterlockedExchangeAdd64(&ReassemblySize, -a3);
  result = *(_DWORD **)(a2 + 32);
  if ( a3 >= result[2] - *(_DWORD *)(a2 + 28) )
  {
    do
    {
      v7 = *(_DWORD **)(a2 + 32);
      v8 = *(_DWORD *)(a2 + 28);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)v7;
      v9 = v8 - v7[2];
      *(_DWORD *)(a2 + 28) = 0;
      v3 += v9;
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      TcpTcbReassemblyFreeHeaderData(v7);
      result = *(_DWORD **)(a2 + 32);
    }
    while ( v3 >= result[2] - *(_DWORD *)(a2 + 28) );
  }
  if ( v3 )
  {
    v10 = *(_QWORD *)(a2 + 32);
    v11 = *(_DWORD *)(v10 + 8) - *(_DWORD *)(a2 + 28) - v3;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
    if ( PoolWithTagPriority )
    {
      result = memmove(
                 PoolWithTagPriority,
                 (const void *)(*(_QWORD *)(v10 + 16) + v3 + (unsigned __int64)*(unsigned int *)(a2 + 28)),
                 v11);
      *(_QWORD *)(v10 + 16) = PoolWithTagPriority;
      *(_DWORD *)(v10 + 8) = v11;
      *(_DWORD *)(a2 + 28) = 0;
    }
    else
    {
      v13 = *(__int64 **)(a2 + 32);
      v14 = *v13;
      *(_DWORD *)(a2 + 20) += v11;
      *(_DWORD *)(a2 + 24) -= v11;
      *(_DWORD *)(a2 + 28) = 0;
      *(_QWORD *)(a2 + 32) = v14;
      *(_DWORD *)(*(_QWORD *)(a1 + 704) + 24LL) -= v11;
      _InterlockedExchangeAdd64(&ReassemblySize, -v11);
      --*(_DWORD *)(*(_QWORD *)(a1 + 704) + 28LL);
      return (_DWORD *)TcpTcbReassemblyFreeHeaderData(v13);
    }
  }
  return result;
}
