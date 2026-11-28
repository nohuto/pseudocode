/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C00B0140
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C00AA724 (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C00AF480 (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C00B01E4 (FlpFindInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPhysicalInterfaceAssociationParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 Interface; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL, **(_QWORD **)(a1 + 16), 0LL);
  v3 = Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest(Interface, 0, 1, 251724038, v1, 20, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
