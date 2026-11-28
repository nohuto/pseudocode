/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1C0064BA4
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C0064AF0 (UdpBindEndpointWorkQueueRoutine.c)
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0064C30 (RawBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012FC30 (TcpBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     AleInspectBindRequest @ 0x1C0075824 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v8; // si
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  v8 = a4;
  v9 = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = v9;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)&v12,
      a1,
      v8,
      20,
      v9 >= 0,
      v9,
      a1,
      0LL);
  return v10;
}
