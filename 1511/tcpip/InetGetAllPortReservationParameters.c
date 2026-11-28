/*
 * XREFs of InetGetAllPortReservationParameters @ 0x1C0186E20
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryPortReservation @ 0x1C0186F98 (InetQueryPortReservation.c)
 */

__int64 __fastcall InetGetAllPortReservationParameters(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
    return (unsigned __int8)InetQueryPortReservation(*(PERESOURCE *)(a1 + 8)) == 0 ? 0xC0000225 : 0;
  result = 3221225485LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
    return 2147483674LL;
  return result;
}
