/*
 * XREFs of IppSendErrorList @ 0x1C015AFD8
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     Ipv4pProcessOptions @ 0x1C016F094 (Ipv4pProcessOptions.c)
 *     Ipv4pSendRedirect @ 0x1C0170380 (Ipv4pSendRedirect.c)
 *     Ipv6pProcessOptions @ 0x1C01750A8 (Ipv6pProcessOptions.c)
 * Callees:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 */

__int64 __fastcall IppSendErrorList(char a1, __int64 a2, _QWORD *a3, char a4, char a5, int a6, char a7)
{
  _QWORD *v8; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v8 = a3;
    do
    {
      result = IppSendError(a1, a2, (__int64)v8, a4, a5, a6, a7);
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
  }
  return result;
}
