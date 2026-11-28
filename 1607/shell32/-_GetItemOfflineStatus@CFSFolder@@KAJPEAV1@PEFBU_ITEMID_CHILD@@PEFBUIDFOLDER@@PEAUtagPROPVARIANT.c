/*
 * XREFs of ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x180254C08 (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x180408178 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180410700 (-GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x180441B6C (-_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ.c)
 */

__int64 __fastcall CFSFolder::_GetItemOfflineStatus(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  LONG v4; // ebx
  bool HasPlaceholderReparsePointTag; // si
  bool v9; // di
  LPCWCH v11; // r14
  char v12; // di
  __int64 v13; // rax
  const WCHAR *v14; // rcx
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-A8h] BYREF
  int cchCount1[2]; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  _BYTE v19[1184]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  if ( a3 && (*((_BYTE *)a3 + 12) & 0x10) == 0 )
  {
    HasPlaceholderReparsePointTag = 0;
    if ( (*((_WORD *)a3 + 6) & 0x1000) != 0
      || (CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, a1, a2, a3),
          HasPlaceholderReparsePointTag = CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v19),
          v9 = HasPlaceholderReparsePointTag,
          CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19),
          HasPlaceholderReparsePointTag) )
    {
      v9 = !CFSFolder::_IsUnderRecycleBinFolder(a1);
    }
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v18 = 0LL;
    if ( !v9 )
      goto LABEL_6;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v18 = -1LL;
    if ( (int)CFSFolder::_GetStorageProviderInfoFromChildId(
                a1,
                a2,
                (unsigned __int16 **)&lpString1,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL) < 0 )
      goto LABEL_6;
    v11 = lpString1;
    if ( IsBuiltInStorageProvider(lpString1) || (int)GetSkyDriveNetworkStates((enum SKYDRIVE_NETWORK_STATES *)&v15) < 0 )
      goto LABEL_6;
    v12 = v15;
    if ( (v15 & 2) == 0 )
      goto LABEL_27;
    if ( (v15 & 0x8C) == 0 )
      goto LABEL_6;
    LODWORD(v13) = cchCount1[0];
    if ( *(_QWORD *)cchCount1 == -1LL )
    {
      if ( v11 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v11[v13] );
      }
      else
      {
        LODWORD(v13) = 0;
      }
    }
    v14 = &pszPath;
    if ( v11 )
      v14 = v11;
    if ( CompareStringOrdinal(v14, v13, L"SkyDrive", -1, 0) != 2 )
      goto LABEL_6;
    if ( ((v12 & 8) == 0 || (v12 & 0x20) != 0) && ((v12 & 4) == 0 || (v12 & 0x10) != 0) )
    {
      if ( v12 < 0 )
        v4 = ((v12 & 0x40) != 0) + 3;
    }
    else
    {
LABEL_27:
      v4 = HasPlaceholderReparsePointTag + 1;
    }
LABEL_6:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  a4->lVal = v4;
  a4->vt = 19;
  return 0LL;
}
