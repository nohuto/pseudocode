/*
 * XREFs of IppGenerateMultipleFragmentIds @ 0x1C00ADD10
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C001F660 (Ipv4pFillProtocolHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGenerateMultipleFragmentIds(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  volatile signed __int32 *v4; // rdx
  __int64 result; // rax

  if ( a1 )
    v4 = (volatile signed __int32 *)(a1 + 156);
  else
    v4 = (volatile signed __int32 *)(a2 + 976);
  do
    result = _InterlockedExchangeAdd(v4, a4) & 0x7FFF;
  while ( (unsigned int)result + a4 - 1 > 0x7FFF );
  return result;
}
