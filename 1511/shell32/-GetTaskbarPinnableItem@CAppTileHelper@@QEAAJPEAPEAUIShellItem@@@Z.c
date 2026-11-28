/*
 * XREFs of ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18057AE98
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803B1700 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180487910 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180487FF0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1803F831C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18057AE58 (-GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18057AFC4 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CAppTileHelper::GetTaskbarPinnableItem(IUnknown **this, struct IShellItem **a2)
{
  const struct _GUID *v4; // r8
  int v5; // eax
  bool v6; // cl
  int PropertyStoreShellItem; // edi
  PROPERTYKEY v9; // [rsp+20h] [rbp-28h] BYREF
  bool v10; // [rsp+60h] [rbp+18h] BYREF

  if ( !CAppTileHelper::IsImmersiveTile((CAppTileHelper *)this) )
    return (unsigned int)CTileHelperBase::GetPropertyStoreShellItem(
                           (CTileHelperBase *)this,
                           &PKEY_AppUserModel_BestShortcut,
                           v4,
                           (void **)a2);
  v10 = 0;
  if ( *(int *)this < 0 )
    goto LABEL_6;
  v9 = PKEY_AppUserModel_IsDualMode;
  v5 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(this + 2, (__int128 *)&v9, &v10);
  v6 = v10;
  if ( v5 < 0 )
    v6 = 0;
  if ( v6 )
  {
    return (unsigned int)CTileHelperBase::GetPropertyStoreShellItem(
                           (CTileHelperBase *)this,
                           &PKEY_AppUserModel_BestShortcut,
                           v4,
                           (void **)a2);
  }
  else
  {
LABEL_6:
    PropertyStoreShellItem = CTileHelperBase::GetPropertyStoreShellItem(
                               (CTileHelperBase *)this,
                               &PKEY_DelegateIDList,
                               v4,
                               (void **)a2);
    if ( PropertyStoreShellItem < 0 )
    {
      PropertyStoreShellItem = 0;
      IUnknown_Set((IUnknown **)a2, this[1]);
    }
  }
  return (unsigned int)PropertyStoreShellItem;
}
