/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801A69A0
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801AB900 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1803642FC (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x180374F10 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180199654 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801A6A5C (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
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
  const _HIDDENITEMID *v9; // r10
  __int64 cb; // rcx
  unsigned int v11; // eax
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  SUpdateContext *v14; // [rsp+20h] [rbp-28h]
  IPropertyStore **v15; // [rsp+28h] [rbp-20h]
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
      v9 = v8 + 1;
      cb = v8->cb;
      if ( cb == 8 )
        v11 = 0;
      else
        v11 = cb - 8;
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer(v9, v11, pContentId, pAppId, v14, v15);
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
