/*
 * XREFs of UserAssocSetWindowsDefault @ 0x1803E131C
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1803DF3CC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803E0DCC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 */

__int64 __fastcall UserAssocSetWindowsDefault(__int64 a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 v4; // r8

  UserAssocSet(2, a2, a3);
  return CAssocHandler::s_AdjustPromptCount(a2, 0LL, v4, ASSOC_FILTER_NONE);
}
