/*
 * XREFs of sub_140051418 @ 0x140051418
 * Callers:
 *     sub_1400512F0 @ 0x1400512F0 (sub_1400512F0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_140051418(LPCWSTR username)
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
