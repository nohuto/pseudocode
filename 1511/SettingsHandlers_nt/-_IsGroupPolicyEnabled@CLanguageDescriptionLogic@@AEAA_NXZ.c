/*
 * XREFs of ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x180148A88
 * Callers:
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148AB4 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148C60 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180148E94 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLanguageDescriptionLogic::_IsGroupPolicyEnabled(CLanguageDescriptionLogic *this)
{
  return (unsigned int)NlsCheckPolicy(L"HideLanguageSelection", 256LL) == 1260;
}
