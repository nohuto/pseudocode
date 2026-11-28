/*
 * XREFs of UdpCreateAndActivateEndpoint @ 0x1C013671C
 * Callers:
 *     UdpTlProviderMessage @ 0x1C0078140 (UdpTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0136820 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 */

__int64 __fastcall UdpCreateAndActivateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8,
        void *Src,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v15; // rax
  __int64 v16; // rbx
  UCHAR v18; // al
  unsigned int Endpoint; // eax

  v15 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, a2);
  v16 = (__int64)v15;
  if ( !v15 )
    return 3221225495LL;
  v15[2] = a2;
  v15[3] = a3;
  v15[4] = a10;
  v15[5] = a11;
  v18 = SOCKADDR_SIZE(a4);
  memmove((void *)(v16 + 48), Src, v18);
  Endpoint = UdpCreateEndpoint(
               a1,
               (__int64)UdpCreateAndActivateEndpointCreateRequestComplete,
               v16,
               a4,
               a5,
               Process,
               Object,
               a8);
  if ( Endpoint != 259 )
    UdpCreateAndActivateEndpointCreateRequestComplete(v16, Endpoint, 0LL, 0LL);
  return 259LL;
}
