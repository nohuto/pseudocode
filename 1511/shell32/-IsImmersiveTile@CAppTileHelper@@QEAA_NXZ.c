/*
 * XREFs of ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18057AFC4
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803CE7F0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     GetCommandsForItem @ 0x1804960A4 (GetCommandsForItem.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18057AE98 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CAppTileHelper::IsImmersiveTile(CAppTileHelper *this)
{
  int v1; // eax
  LONG v2; // ecx
  bool v3; // sf
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  LONG v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  if ( *(int *)this < 0 )
    return 0LL;
  v6 = 14;
  v5 = PKEY_AppUserModel_HostEnvironment;
  v1 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)this + 16, &v5, &v7);
  v2 = v7;
  v3 = v1 < 0;
  result = 1LL;
  if ( v3 )
    v2 = 0;
  if ( v2 != 1 )
    return 0LL;
  return result;
}
