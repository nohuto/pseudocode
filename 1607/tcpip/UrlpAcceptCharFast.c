/*
 * XREFs of UrlpAcceptCharFast @ 0x1C0157530
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01F72D0 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x1C01F7778 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x1C01F79E4 (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1C01F7DA8 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x1C01F7F3C (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x1C01F84DC (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C01F8338 (UrlpReAllocHelper.c)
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
