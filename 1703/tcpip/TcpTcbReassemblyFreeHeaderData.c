/*
 * XREFs of TcpTcbReassemblyFreeHeaderData @ 0x1C00B844C
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C00689F4 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0095064 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00B8394 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012C530 (TcpTcbReassemblyAdvanceHeader.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeHeaderData(_QWORD *a1, char a2)
{
  void *v3; // rcx

  if ( a2 )
  {
    v3 = (void *)a1[2];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42526354u);
  }
  ExFreePoolWithTag(a1, 0x48526354u);
}
