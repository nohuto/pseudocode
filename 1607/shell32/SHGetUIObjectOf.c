/*
 * XREFs of SHGetUIObjectOf @ 0x180124030
 * Callers:
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800CEC64 (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     SHGetAssocKeysForIDList @ 0x180178828 (SHGetAssocKeysForIDList.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x180270C64 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D56D0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180374720 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18038266C (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x18044A3D8 (-EffectFromFileType@@YAKPEAUIDataObject@@@Z.c)
 *     ?GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18045B9B0 (-GetItemObject@CSharePointView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     SHGetUIObjectOfItem @ 0x1801240B8 (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOf(const ITEMIDLIST *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v5 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v5 >= 0 )
  {
    v5 = SHGetUIObjectOfItem((CFSFolder *)ppv, (__int64)a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
