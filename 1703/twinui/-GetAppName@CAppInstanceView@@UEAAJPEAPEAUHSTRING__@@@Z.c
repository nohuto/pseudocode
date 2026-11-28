/*
 * XREFs of ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18037F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180377BE0 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING__ **appName)
{
  HRESULT v4; // eax
  int v5; // edi
  HRESULT v6; // eax
  HRESULT v7; // eax
  HSTRING__ *hstring; // rbx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  HRESULT v11; // eax
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  Windows::Internal::String appNameHString; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  CMemString<CMemString_PolicyCoTaskMem> appNameString; // [rsp+50h] [rbp+20h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> folderIdList; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPersistFolder2> persistAppFolder; // [rsp+68h] [rbp+38h] BYREF

  v15 = -2LL;
  persistAppFolder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistAppFolder);
  v4 = (*(__int64 (__fastcall **)(CAppInstanceView::PickerItemSelected *, GUID *, Microsoft::WRL::ComPtr<IPersistFolder2> *))this->_itemIdsSelected._parrayT->itemId._pszStringData)(
         this->_itemIdsSelected._parrayT,
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &persistAppFolder);
  v5 = v4;
  if ( v4 >= 0 )
  {
    folderIdList._obj = 0LL;
    v6 = persistAppFolder.ptr_->GetCurFolder(persistAppFolder.ptr_, (_ITEMIDLIST **)&folderIdList);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x358u,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v6);
LABEL_19:
      obj = folderIdList._obj;
      folderIdList._obj = 0LL;
      CoTaskMemFree(obj);
      goto LABEL_20;
    }
    appNameString._psz = 0LL;
    CoTaskMemFree(0LL);
    v7 = DisplayNameOfAsString(0LL, folderIdList._obj, 0, &appNameString._psz);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x35Cu,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v7);
LABEL_18:
      CoTaskMemFree(appNameString._psz);
      goto LABEL_19;
    }
    hstring = 0LL;
    appNameHString._hstring = 0LL;
    if ( appNameString._psz )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&appNameHString, appNameString._psz);
      hstring = appNameHString._hstring;
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v11 = WindowsDuplicateString(hstring, appName);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
LABEL_16:
        if ( hstring )
          WindowsDeleteString(hstring);
        goto LABEL_18;
      }
      v9 = v11;
      v10 = 865;
    }
    else
    {
      v9 = v5;
      v10 = 864;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x356u, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistAppFolder);
  return (unsigned int)v5;
}
