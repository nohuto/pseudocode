/*
 * XREFs of SHGetUIObjectOf @ 0x180112C8C
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180079364 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x18022FB04 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1802502B0 (SHGetAssocKeysForIDList.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275A80 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180304650 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803C364C (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180448370 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804503B0 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x180111C00 (SHBindToFolderIDListParentEx.c)
 *     SHGetUIObjectOfItem @ 0x180112D2C (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // esi
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = SHGetUIObjectOfItem(v9, v8, 0LL, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
