/*
 * XREFs of ?GetValidSubstitute@@YAGPEBG0@Z @ 0x1804D7A0C
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z @ 0x1804D7634 (-CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z.c)
 * Callees:
 *     ?IsValidChar@@YAHGPEBG0@Z @ 0x1804D7B34 (-IsValidChar@@YAHGPEBG0@Z.c)
 */

__int64 __fastcall GetValidSubstitute(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // ebx
  unsigned __int16 *i; // rdi

  v2 = 0;
  for ( i = L"_ ~"; !IsValidChar(*i, a1, a2); ++i )
  {
    if ( (unsigned __int64)++v2 >= 3 )
      return 0LL;
  }
  return asc_1806551A8[v2];
}
