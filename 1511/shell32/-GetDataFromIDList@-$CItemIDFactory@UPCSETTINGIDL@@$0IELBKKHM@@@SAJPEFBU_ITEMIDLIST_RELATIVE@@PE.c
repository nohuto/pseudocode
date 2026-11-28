/*
 * XREFs of ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x18003FF64
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180039C64 (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027E100 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180040160 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList(__int64 a1, __int64 a2)
{
  __int64 IsValid; // rax
  __int64 *v3; // r8
  __int64 v4; // rcx

  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a1, a2, a2);
  v4 = 0LL;
  if ( IsValid )
    v4 = IsValid + 14;
  *v3 = v4;
  return v4 == 0 ? 0x80070057 : 0;
}
