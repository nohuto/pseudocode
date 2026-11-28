/*
 * XREFs of ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180088C48
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800FEC80 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801263D0 (-Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ILCreate @ 0x1800E1128 (ILCreate.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::CreateIDList(unsigned int a1, struct _ITEMID_CHILD **a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0LL;
    if ( a1 < 0xC )
    {
      v5 = ILCreate(0xEuLL);
      if ( v5 )
      {
        *(_DWORD *)v5 = 65548;
        *(_DWORD *)(v5 + 4) = 970858884;
        *(_DWORD *)(v5 + 8) = a1;
        *a2 = (struct _ITEMID_CHILD *)v5;
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
