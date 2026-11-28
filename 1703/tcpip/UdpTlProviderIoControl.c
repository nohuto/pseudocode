/*
 * XREFs of UdpTlProviderIoControl @ 0x1C007CC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpTlProviderIoControl(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 16) != 8 )
    return 3221225474LL;
  result = 0LL;
  qword_1C01E3E40 = **(_QWORD **)(a2 + 24);
  return result;
}
