/*
 * XREFs of EQoSReferenceQoSFlow @ 0x1C015813C
 * Callers:
 *     QimInspectCreateEndpoint @ 0x1C0012024 (QimInspectCreateEndpoint.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0158CC8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C015943C (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     EQoSDeReferenceQoSpContext @ 0x1C0157E30 (EQoSDeReferenceQoSpContext.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_1C01E14E0) )
    {
      v3 = *(_QWORD *)(qword_1C01E14D8 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
