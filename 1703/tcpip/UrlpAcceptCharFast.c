/*
 * XREFs of UrlpAcceptCharFast @ 0x1C015A618
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C020CAF0 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x1C020CFA8 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x1C020D21C (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1C020D5EC (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x1C020D790 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x1C020DD44 (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C020DB94 (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return result;
}
