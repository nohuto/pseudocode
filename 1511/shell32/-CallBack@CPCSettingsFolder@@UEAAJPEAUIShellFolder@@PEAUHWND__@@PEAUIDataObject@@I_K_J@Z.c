/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027E100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x18003FF64 (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FF98 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_R.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     DataObj_GetHIDA @ 0x1804F7318 (DataObj_GetHIDA.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CPCSettingsFolder::CallBack(
        CPCSettingsFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int DataFromIDList; // ebx
  _DWORD *HIDA; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  unsigned int v12; // edi
  __int64 IDListPtr; // r14
  int v14; // edi
  _BYTE v16[16]; // [rsp+30h] [rbp-A1h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-91h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-21h] BYREF
  const WCHAR *v19; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-11h]
  __int64 v21; // [rsp+C8h] [rbp-9h]
  STGMEDIUM v22; // [rsp+D0h] [rbp-1h] BYREF

  if ( a5 == 1 )
  {
    v14 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v14 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v22, a3);
    v11 = HIDA;
    if ( HIDA )
    {
      v12 = *HIDA;
      DataFromIDList = 0;
      while ( (--v12 & 0x80000000) == 0 && DataFromIDList >= 0 )
      {
        IDListPtr = IDA_GetIDListPtr(v11, v12);
        DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList(IDListPtr, (__int64)v16);
        if ( DataFromIDList >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
          DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                             IDListPtr,
                             (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v18);
          if ( DataFromIDList >= 0 )
          {
            v19 = 0LL;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            DataFromIDList = IPropertyStore_GetString(v18, (__int64)&PKEY_ParsingPath, (PWSTR *)&v19);
            if ( DataFromIDList >= 0 )
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.fMask = 134218240;
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = v19;
              pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 5);
              pExecInfo.nShow = 1;
              if ( ShellExecuteExW(&pExecInfo) )
                DataFromIDList = 0;
              else
                DataFromIDList = ResultFromKnownLastError();
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
        }
      }
      ReleaseStgMediumHGLOBAL(v10, &v22);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_18067FAB0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)DataFromIDList;
}
