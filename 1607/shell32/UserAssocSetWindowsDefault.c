/*
 * XREFs of UserAssocSetWindowsDefault @ 0x180406244
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1804038AC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x180403990 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 */

__int64 __fastcall UserAssocSetWindowsDefault(__int64 a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 v4; // r8

  UserAssocSet(2, a2, a3);
  return CAssocHandler::s_AdjustPromptCount(a2, 0LL, v4, ASSOC_FILTER_NONE);
}
