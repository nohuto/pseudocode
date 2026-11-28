/*
 * XREFs of RawCreateAndActivateEndpoint @ 0x1C013D700
 * Callers:
 *     RawTlProviderMessage @ 0x1C00A02C0 (RawTlProviderMessage.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RawCreateEndpoint @ 0x1C009C68C (RawCreateEndpoint.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C013D800 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 */

__int64 __fastcall RawCreateAndActivateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ADDRESS_FAMILY a4,
        int a5,
        PEPROCESS Process,
        PVOID Object,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v14; // rax
  __int64 v15; // rbx
  UCHAR v17; // al
  unsigned int Endpoint; // eax

  v14 = (_QWORD *)FsbAllocate(RawEndpointWorkQueueContextPool);
  v15 = (__int64)v14;
  if ( !v14 )
    return 3221225495LL;
  v14[2] = a2;
  v14[3] = a3;
  v14[4] = a9;
  v14[5] = a10;
  v17 = SOCKADDR_SIZE(a4);
  memmove((void *)(v15 + 48), Src, v17);
  Endpoint = RawCreateEndpoint(
               a1,
               (__int64)RawCreateAndActivateEndpointCreateRequestComplete,
               v15,
               a4,
               a5,
               Process,
               Object);
  if ( Endpoint != 259 )
    RawCreateAndActivateEndpointCreateRequestComplete(v15, Endpoint, 0LL, 0LL);
  return 259LL;
}
