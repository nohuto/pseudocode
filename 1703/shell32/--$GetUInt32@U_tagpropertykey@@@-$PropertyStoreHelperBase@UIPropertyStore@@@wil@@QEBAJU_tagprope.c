/*
 * XREFs of ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18008E3AC
 * Callers:
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180039BD0 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1801F4BE8 (-GetContactServiceDisplayNameOnSupportedAction@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180335078 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x180364C70 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x1803DDAC4 (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     GetCommandsForItem @ 0x1804108C4 (GetCommandsForItem.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18008E1C0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LONG *a3)
{
  int v4; // eax
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  v4 = *((_DWORD *)a2 + 4);
  v7 = *a2;
  pvar.vt = 0;
  v8 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
