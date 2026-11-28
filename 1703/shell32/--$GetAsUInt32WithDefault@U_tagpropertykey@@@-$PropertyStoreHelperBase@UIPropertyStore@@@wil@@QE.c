/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1801E0218
 * Callers:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180011B0C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180378008 (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803798B0 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        _DWORD *a4)
{
  int v4; // eax
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v4 = *((_DWORD *)a2 + 4);
  v7 = *a2;
  v8 = v4;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a1, &v7, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    *a4 = 7;
    return 0LL;
  }
  return result;
}
