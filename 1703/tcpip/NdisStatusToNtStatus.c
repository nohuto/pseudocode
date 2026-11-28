/*
 * XREFs of NdisStatusToNtStatus @ 0x1C012C938
 * Callers:
 *     TcpOffloadReceiveRequestComplete @ 0x1C012EA70 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012F250 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisStatusToNtStatus(int a1)
{
  if ( a1 == -1073676276 )
    return 3221226049LL;
  if ( a1 == -1071443951 )
    return 3221225997LL;
  return a1 != 0 ? 0xC0000001 : 0;
}
