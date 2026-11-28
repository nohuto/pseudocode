/*
 * XREFs of IPropertyStore_SetBool @ 0x1804FC308
 * Callers:
 *     ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802129D0 (-QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1803BA604 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D3448 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804D3B0C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1804DE838 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 *     ?s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z @ 0x18059B1C8 (-s_CreateAndPinItemImpl@@YAJAEAVCMarshaledInterface@@0_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_SetBool(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+28h] [rbp-20h]

  LOWORD(SecuritySet) = 11;
  v3 = 0;
  if ( a3 )
    v3 = -1;
  v6 = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)a1 + 48LL))(a1, a2, &SecuritySet);
}
