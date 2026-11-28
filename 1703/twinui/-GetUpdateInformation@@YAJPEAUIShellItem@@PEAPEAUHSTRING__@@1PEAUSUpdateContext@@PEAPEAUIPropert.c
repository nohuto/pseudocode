/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801C9310
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801CDAF4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180399CAC (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x1803AAD50 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801C93D0 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUpdateInformation(
        IShellItem *psi,
        HSTRING__ **pContentId,
        HSTRING__ **pAppId,
        _ITEMIDLIST_ABSOLUTE *a4)
{
  HRESULT UpdateInformationFromBuffer; // ebx
  int v7; // r8d
  const _HIDDENITEMID *v8; // rax
  __int64 cb; // rcx
  unsigned int v10; // ecx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  SUpdateContext *v13; // [rsp+20h] [rbp-28h]
  IPropertyStore **v14; // [rsp+28h] [rbp-20h]
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidl; // [rsp+68h] [rbp+20h] BYREF

  spidl._obj = a4;
  if ( pContentId )
    *pContentId = 0LL;
  if ( pAppId )
    *pAppId = 0LL;
  spidl._obj = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(psi, &spidl._obj);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v8 = ILFindHiddenIDOn(spidl._obj, IDLHID_UPDATEPROPERTIES, v7);
    if ( v8 )
    {
      cb = v8->cb;
      if ( cb == 8 )
        v10 = 0;
      else
        v10 = cb - 8;
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer(&v8[1], v10, pContentId, pAppId, v13, v14);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  obj = spidl._obj;
  spidl._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)UpdateInformationFromBuffer;
}
