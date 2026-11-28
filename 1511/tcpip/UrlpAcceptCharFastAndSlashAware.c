/*
 * XREFs of UrlpAcceptCharFastAndSlashAware @ 0x1C014D7A0
 * Callers:
 *     UrlpAcceptChar @ 0x1C01E6710 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C01E6ED4 (UrlpFixupPostAcceptChar.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C01E72D4 (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFastAndSlashAware(__int16 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v5; // dx

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    if ( a1 != 92 || (v5 = 47, (*(_DWORD *)(a2 + 24) & 0x200) == 0) )
      v5 = a1;
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = v5;
  }
  return result;
}
