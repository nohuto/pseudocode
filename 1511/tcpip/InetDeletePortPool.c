/*
 * XREFs of InetDeletePortPool @ 0x1C0186A28
 * Callers:
 *     TcpStartInetModule @ 0x1C0095430 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C01162D0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x1C012D900 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeletePortPool(PERESOURCE Resource)
{
  PVOID *p_ActiveCount; // rdi
  __int64 v3; // rsi

  p_ActiveCount = (PVOID *)&Resource[2].ActiveCount;
  v3 = 256LL;
  do
  {
    ExFreePoolWithTag(*p_ActiveCount++, 0);
    --v3;
  }
  while ( v3 );
  ExDeleteResourceLite(Resource);
  ExFreePoolWithTag(Resource, 0);
}
