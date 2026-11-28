/*
 * XREFs of ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802DE040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUPCSETTINGIDL@@@Z @ 0x180009E64 (-GetDataFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PE.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180009E98 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_R.c)
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     DataObj_GetHIDA @ 0x1804F1B70 (DataObj_GetHIDA.c)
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
  const void *v10; // rcx
  _DWORD *v11; // r14
  int v12; // edi
  __int64 v13; // r15
  __int64 v14; // rsi
  int v15; // edi
  _BYTE v17[16]; // [rsp+30h] [rbp-A1h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-91h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-21h] BYREF
  const WCHAR *v20; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-11h]
  __int64 v22; // [rsp+C8h] [rbp-9h]
  struct tagSTGMEDIUM v23; // [rsp+D0h] [rbp-1h] BYREF

  if ( a5 == 1 )
  {
    v15 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x15Fu, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v15 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v23);
    v11 = HIDA;
    if ( HIDA )
    {
      DataFromIDList = 0;
      v12 = *HIDA - 1;
      if ( v12 >= 0 )
      {
        v13 = (unsigned int)*HIDA;
        do
        {
          if ( DataFromIDList < 0 )
            break;
          v14 = 0LL;
          if ( v12 == -1 || (unsigned int)v12 < *v11 )
            v14 = (__int64)v11 + (unsigned int)v11[v13 + 1];
          DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetDataFromIDList(v14, (__int64)v17);
          if ( DataFromIDList >= 0 )
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
            DataFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorageFromIDList(
                               v14,
                               (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                               &v19);
            if ( DataFromIDList >= 0 )
            {
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
              v21 = -1LL;
              v22 = -1LL;
              DataFromIDList = IPropertyStore_GetString(v19, (__int64)&PKEY_ParsingPath, (PWSTR *)&v20);
              if ( DataFromIDList >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 134218240;
                pExecInfo.lpVerb = L"open";
                pExecInfo.lpFile = v20;
                pExecInfo.hInstApp = (HINSTANCE)*((_QWORD *)this + 5);
                pExecInfo.nShow = 1;
                if ( ShellExecuteExW(&pExecInfo) )
                  DataFromIDList = 0;
                else
                  DataFromIDList = ResultFromKnownLastError();
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          }
          v13 = (unsigned int)(v13 - 1);
          --v12;
        }
        while ( v12 >= 0 );
      }
      ReleaseStgMediumHGLOBAL(v10, &v23);
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (CHAR *)a6,
                           (char *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_1805D61D0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)DataFromIDList;
}
