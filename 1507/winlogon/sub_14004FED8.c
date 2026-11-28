/*
 * XREFs of sub_14004FED8 @ 0x14004FED8
 * Callers:
 *     sub_14004FDB0 @ 0x14004FDB0 (sub_14004FDB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_14004FED8(LPCWSTR username)
{
  BOOL v1; // ebx
  LPBYTE bufptr; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  bufptr = 0LL;
  if ( !NetUserGetInfo(0LL, username, 1u, &bufptr) )
  {
    if ( (bufptr[20] & 2) != 0 )
      v1 = (bufptr[40] & 2) == 0;
    NetApiBufferFree(bufptr);
  }
  return v1;
}
