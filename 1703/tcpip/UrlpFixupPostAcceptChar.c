/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C020D790
 * Callers:
 *     UrlpFeedAuthority @ 0x1C020D21C (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C020D464 (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C020D5EC (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C020DD44 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C015A618 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C015A660 (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
