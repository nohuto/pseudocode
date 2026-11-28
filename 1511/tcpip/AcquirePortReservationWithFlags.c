/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C00B9D50
 * Callers:
 *     InetCreatePortPool @ 0x1C00958A4 (InetCreatePortPool.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B7F90 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C012EB00 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C0187160 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C0187300 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     CreateExclusion @ 0x1C00B9E70 (CreateExclusion.c)
 *     Template_qqhh @ 0x1C0124A20 (Template_qqhh.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        __int64 a6,
        unsigned __int16 a7)
{
  char v8; // bp
  int v10; // ecx
  unsigned __int16 Exclusion; // di
  unsigned int v12; // r12d
  bool v13; // bl
  unsigned int v14; // ebx
  unsigned int ProcessId; // eax

  v8 = a3;
  v10 = 2047;
  Exclusion = __ROR2__(*a2, 8);
  if ( (unsigned __int16)(a3 - 1) > 0x7FFu || (v12 = a3, Exclusion + a3 - 1 > 0xFFFF) )
  {
    v14 = -1073741811;
  }
  else
  {
    v13 = Exclusion == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, Exclusion, v12, a4, Process, a6);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v14 = 0;
      *a2 = __ROR2__(Exclusion, 8);
    }
    else
    {
      v14 = v13 ? -1073741303 : -1073741757;
    }
  }
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    if ( Process )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    else
      ProcessId = -1;
    Template_qqhh(
      v10,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      ProcessId,
      v14,
      Exclusion,
      v8);
  }
  return v14;
}
