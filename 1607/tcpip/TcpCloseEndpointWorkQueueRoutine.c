/*
 * XREFs of TcpCloseEndpointWorkQueueRoutine @ 0x1C012A590
 * Callers:
 *     TcpTlEndpointCloseEndpoint @ 0x1C0019420 (TcpTlEndpointCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 */

__int64 __fastcall TcpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rbx
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+28h] [rbp-40h]
  GUID v10; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (__int64)(v2 - 15);
    v4 = *(_DWORD *)(v3 + 12);
    if ( (v4 & 1) != 0 && (v4 & 2) == 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v3 + 80));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 106), v3 + 112, *(_QWORD *)(v3 + 88));
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
      {
        LODWORD(v9) = 0;
        *(_QWORD *)&v10.Data1 = v3;
        *(_QWORD *)v10.Data4 = 0LL;
        LOWORD(v8) = __ROR2__(*(_WORD *)(v3 + 106), 8);
        Template_phqp(v6, &TCP_RELEASE_PORT, &v10, v3, v8, v9, 0LL);
      }
    }
    result = TcpDereferenceEndpoint(v3);
  }
  while ( a1 );
  return result;
}
