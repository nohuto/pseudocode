/*
 * XREFs of TcpFlushNetBufferLists @ 0x1C0137830
 * Callers:
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpFlushNetBufferLists(unsigned int a1)
{
  char *v1; // rdx
  unsigned __int64 result; // rax
  __int64 v3; // rcx

  v1 = (char *)qword_1C01F7420;
  result = (unsigned __int64)a1 << 6;
  v3 = *(_QWORD *)((char *)qword_1C01F7420 + result + 40);
  if ( v3 )
  {
    *(_QWORD *)((char *)qword_1C01F7420 + result + 40) = 0LL;
    *(_QWORD *)&v1[result + 48] = 0LL;
    LOBYTE(v1) = 1;
    return NetioDereferenceNetBufferListChain(v3, v1);
  }
  return result;
}
