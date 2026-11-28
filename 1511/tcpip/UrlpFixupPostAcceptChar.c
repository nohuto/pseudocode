/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C01E6ED4
 * Callers:
 *     UrlpFeedAuthority @ 0x1C01E697C (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C01E6BC0 (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C01E6D40 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C01E746C (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C014D75C (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C014D7A0 (UrlpAcceptCharFastAndSlashAware.c)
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
