/*
 * XREFs of NtfsCheckLinkForNewLink @ 0x1C0194A30
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 * Callees:
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 */

_BOOL8 __fastcall NtfsCheckLinkForNewLink(__int64 a1, __int64 a2, int a3, const void **a4, __int64 a5)
{
  if ( a3 == *(_DWORD *)(a1 + 8) )
    *(_BYTE *)(a5 + 1) |= 2u;
  if ( !memcmp((const void *)(a2 + 66), a4[1], *(unsigned __int16 *)a4) )
    *(_BYTE *)(a5 + 1) |= 4u;
  return (*(_BYTE *)(a5 + 1) & 6) == 6;
}
