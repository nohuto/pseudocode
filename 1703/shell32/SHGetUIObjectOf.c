/*
 * XREFs of SHGetUIObjectOf @ 0x1800A5D84
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18004B298 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1801AF10C (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x1801F9998 (SHGetAssocKeysForIDList.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180225E20 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802DF090 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1802ECF68 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x1803B53B8 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803CC280 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     SHGetUIObjectOfItem @ 0x1800A6110 (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOf(LPCITEMIDLIST pidl, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST v8; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &v8);
  if ( v6 >= 0 )
  {
    v6 = SHGetUIObjectOfItem((_DWORD)v9, (_DWORD)v8, 0, a3, (__int64)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
