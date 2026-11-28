/*
 * XREFs of TcpDuplicateNetBufferListChain @ 0x1C0128410
 * Callers:
 *     TcpUploadComplete @ 0x1C012AEE4 (TcpUploadComplete.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall TcpDuplicateNetBufferListChain(_QWORD *a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rdi

  v1 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = NetioAllocateAndReferenceCopyNetBufferListEx(a1, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
    v6 = (_QWORD *)v4;
    if ( !v4 )
      break;
    NetioCopyNetBufferListInformation(v4, a1);
    if ( v1 )
      *v1 = v6;
    else
      v3 = v6;
    a1 = (_QWORD *)*a1;
    v1 = v6;
    if ( !a1 )
      return v3;
  }
  if ( v3 )
  {
    LOBYTE(v5) = 1;
    NetioDereferenceNetBufferListChain(v3, v5);
  }
  return 0LL;
}
