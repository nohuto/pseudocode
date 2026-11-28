/*
 * XREFs of ?_IsGroupPolicyEnabled@CLanguageDescriptionLogic@@AEAA_NXZ @ 0x18016F464
 * Callers:
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F490 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F63C (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x18016F870 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLanguageDescriptionLogic::_IsGroupPolicyEnabled(CLanguageDescriptionLogic *this)
{
  return (unsigned int)NlsCheckPolicy(L"HideLanguageSelection", 256LL) == 1260;
}
