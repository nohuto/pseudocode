/*
 * XREFs of ?IsLangIdCJK@@YA_NG@Z @ 0x1803200AC
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18031FAE8 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsLangIdCJK(__int16 a1)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( a1 != 4 )
    return (unsigned __int16)(a1 - 17) <= 1u;
  return result;
}
