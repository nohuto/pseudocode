/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8
 * Callers:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800340D0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180079E90 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800802D0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x1800B0DCC (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800F2C60 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18028E180 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     UserAssocSet @ 0x18028EEA8 (UserAssocSet.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180294F6C (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1802951B4 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803E0DCC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 *     ClearUserChoice @ 0x18052B0AC (ClearUserChoice.c)
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExtension(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
