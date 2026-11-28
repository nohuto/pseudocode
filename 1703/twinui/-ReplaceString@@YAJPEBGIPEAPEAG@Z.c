/*
 * XREFs of ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1803F1FA0
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1803EF9F0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EFBD0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1803F15F8 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803F183C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1803F2B5C (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall ReplaceString(const wchar_t *pszValue, unsigned int cchMaxLength, wchar_t **ppszTarget)
{
  wchar_t *pszStringData; // rbx
  int v4; // esi
  int v7; // edi
  unsigned int v8; // edx
  void *v9; // rcx
  void *v10; // rcx
  unsigned __int64 v12; // [rsp+20h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszNewVal; // [rsp+30h] [rbp-20h] BYREF

  pszStringData = 0LL;
  v4 = 0;
  memset(&spszNewVal, 0, sizeof(spszNewVal));
  if ( pszValue )
    v7 = wcsnlen(pszValue, cchMaxLength - 1);
  else
    v7 = 0;
  if ( v7 <= 0 )
    goto LABEL_7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewVal);
  spszNewVal._cchStringData = -1LL;
  spszNewVal._cchStringDataCapacity = -1LL;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszValue, v7, v12, &spszNewVal._pszStringData);
  if ( v4 >= 0 )
  {
    pszStringData = spszNewVal._pszStringData;
LABEL_7:
    v10 = *ppszTarget;
    memset(&spszNewVal, 0, sizeof(spszNewVal));
    *ppszTarget = pszStringData;
    CoTaskMemFree(v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszNewVal);
  return (unsigned int)v4;
}
