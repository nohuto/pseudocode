/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C0220A40
 * Callers:
 *     UrlpFeedAuthority @ 0x1C02204D8 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C022071C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C02208A0 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C0220FD8 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C0164818 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C0164860 (UrlpAcceptCharFastAndSlashAware.c)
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
