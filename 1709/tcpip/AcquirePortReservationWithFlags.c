/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1C00A8C64
 * Callers:
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00A8230 (TcpPortReservationWorkQueueRoutine.c)
 *     InetPortPoolInitializeInformationObjects @ 0x1C00B51C8 (InetPortPoolInitializeInformationObjects.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C013C060 (UdpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C01B31F0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C01B33C0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     CreateExclusion @ 0x1C00A8D84 (CreateExclusion.c)
 *     McTemplateK0qqhh @ 0x1C012FB9C (McTemplateK0qqhh.c)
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
  unsigned __int16 Exclusion; // di
  unsigned int v11; // r12d
  bool v12; // bl
  unsigned int v13; // ebx
  unsigned int ProcessId; // eax

  v8 = a3;
  Exclusion = __ROR2__(*a2, 8);
  if ( (unsigned __int16)(a3 - 1) > 0x7FFu || (v11 = a3, a3 + (unsigned int)Exclusion > 0x10000) )
  {
    v13 = -1073741811;
  }
  else
  {
    v12 = Exclusion == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, Exclusion, v11, a4, Process, a6);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v13 = 0;
      *a2 = __ROR2__(Exclusion, 8);
    }
    else
    {
      v13 = v12 ? -1073741303 : -1073741757;
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    if ( Process )
      ProcessId = (unsigned int)PsGetProcessId(Process);
    else
      ProcessId = -1;
    McTemplateK0qqhh(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      ProcessId,
      v13,
      Exclusion,
      v8);
  }
  return v13;
}
