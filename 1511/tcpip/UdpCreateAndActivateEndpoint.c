/*
 * XREFs of UdpCreateAndActivateEndpoint @ 0x1C012E248
 * Callers:
 *     UdpTlProviderMessage @ 0x1C007F720 (UdpTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C012E350 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 */

__int64 __fastcall UdpCreateAndActivateEndpoint(
        int a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        __int64 a5,
        struct _KPROCESS *Process,
        PVOID Object,
        __int64 a8,
        void *Src,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  UCHAR v18; // al
  unsigned int Endpoint; // eax

  v15 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
  v16 = v15;
  if ( !v15 )
    return 3221225495LL;
  v15[2] = a2;
  v15[3] = a3;
  v15[4] = a10;
  v15[5] = a11;
  v18 = SOCKADDR_SIZE(a4);
  memmove(v16 + 6, Src, v18);
  Endpoint = UdpCreateEndpoint(
               a1,
               (int)UdpCreateAndActivateEndpointCreateRequestComplete,
               (int)v16,
               a4,
               a5,
               Process,
               Object,
               a8);
  if ( Endpoint != 259 )
    UdpCreateAndActivateEndpointCreateRequestComplete(v16, Endpoint, 0LL, 0LL);
  return 259LL;
}
