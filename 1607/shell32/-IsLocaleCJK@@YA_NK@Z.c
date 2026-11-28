/*
 * XREFs of ?IsLocaleCJK@@YA_NK@Z @ 0x1803200CC
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18031FAE8 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x18055358C (-IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsLocaleCJK(__int16 a1)
{
  __int16 v1; // cx
  _BOOL8 result; // rax

  v1 = a1 & 0x3FF;
  result = 1LL;
  if ( v1 != 4 )
    return (unsigned __int16)(v1 - 17) <= 1u;
  return result;
}
