/*
 * XREFs of TcpListenerAddPendingConnection @ 0x1C011E290
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C011E0C8 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpListenerAddPendingConnection(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  _QWORD *PoolWithTag; // rax

  v6 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x43506354u);
  if ( PoolWithTag )
  {
    PoolWithTag[1] = a2;
    *((_DWORD *)PoolWithTag + 4) = a3;
    *PoolWithTag = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 208) = PoolWithTag;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v6;
}
