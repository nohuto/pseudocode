/*
 * XREFs of ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0
 * Callers:
 *     ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18041F570 (-GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18006DFCC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x18006E02C (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     PathConvertToUNC @ 0x180503280 (PathConvertToUNC.c)
 *     ?GetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18057D914 (-GetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z @ 0x1805D32F0 (-GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetEncryptionIdentitiesForEncryptedFolder@@YAJPEBGPEAUtagPROPVARIANT@@PEA_N2@Z @ 0x1805D37B4 (-GetEncryptionIdentitiesForEncryptedFolder@@YAJPEBGPEAUtagPROPVARIANT@@PEA_N2@Z.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C (-GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetAllowedEDPIdentitiesForFolder(
        struct IShellItem *a1,
        __int64 a2,
        struct tagPROPVARIANT *a3,
        bool *a4)
{
  const struct _GUID *v6; // rdx
  int TargetItem; // eax
  unsigned int LastErrorPreRelease; // ebx
  struct IShellItem *v9; // rdi
  int EncryptionIdentitiesForEncryptedFolder; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  signed int EncryptionIdentitiesForNetworkPath; // eax
  bool v14; // dl
  __int64 v15; // rdx
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  bool v19; // al
  bool v21; // [rsp+40h] [rbp-C0h] BYREF
  bool v22; // [rsp+41h] [rbp-BFh] BYREF
  struct IShellItem *v23; // [rsp+48h] [rbp-B8h] BYREF
  DWORD FileSystemFlags; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[8]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  v22 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  TargetItem = GetTargetItem(a1, v6, (void **)&v23);
  LastErrorPreRelease = TargetItem;
  if ( TargetItem >= 0 )
  {
    v9 = v23;
    v21 = 0;
    pszPath = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v26 = -1LL;
    v27 = -1LL;
    EncryptionIdentitiesForEncryptedFolder = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v9->lpVtbl->GetDisplayName)(
                                               v9,
                                               2147844096LL,
                                               &pszPath);
    LastErrorPreRelease = EncryptionIdentitiesForEncryptedFolder;
    if ( EncryptionIdentitiesForEncryptedFolder < 0 )
    {
      v11 = 234LL;
LABEL_29:
      v12 = (unsigned int)EncryptionIdentitiesForEncryptedFolder;
      goto LABEL_30;
    }
    if ( !(unsigned int)IShellItem_IsFolder(v23) && !(unsigned int)IShellItem_IsContainerFile(v23) )
    {
      LastErrorPreRelease = -2147024809;
      v11 = 235LL;
      v12 = 2147942487LL;
LABEL_30:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
        (const char *)v12);
      goto LABEL_33;
    }
    if ( PathIsNetworkPathW(pszPath) )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      v29 = -1LL;
      v30 = -1LL;
      EncryptionIdentitiesForNetworkPath = PathConvertToUNC(pszPath, (char **)&v28);
      LastErrorPreRelease = EncryptionIdentitiesForNetworkPath;
      if ( EncryptionIdentitiesForNetworkPath < 0 )
      {
        v15 = 239LL;
LABEL_13:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
          (const char *)(unsigned int)EncryptionIdentitiesForNetworkPath);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
LABEL_33:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        goto LABEL_34;
      }
      EncryptionIdentitiesForNetworkPath = GetEncryptionIdentitiesForNetworkPath(v28, v14, a3);
      LastErrorPreRelease = EncryptionIdentitiesForNetworkPath;
      if ( EncryptionIdentitiesForNetworkPath < 0 )
      {
        v15 = 241LL;
        goto LABEL_13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
LABEL_32:
      LastErrorPreRelease = 0;
      goto LABEL_33;
    }
    if ( GetVolumePathNameW(pszPath, szVolumePathName, 0x104u) )
    {
      if ( GetVolumeInformationW(szVolumePathName, 0LL, 0, 0LL, 0LL, &FileSystemFlags, 0LL, 0) )
      {
        if ( (FileSystemFlags & 0x20000) != 0 )
        {
          if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v23->lpVtbl->GetAttributes)(
                 v23,
                 0x2000LL,
                 v31) )
          {
            v19 = 1;
          }
          else
          {
            EncryptionIdentitiesForEncryptedFolder = GetEncryptionIdentitiesForEncryptedFolder(pszPath, a3, &v22, &v21);
            LastErrorPreRelease = EncryptionIdentitiesForEncryptedFolder;
            if ( EncryptionIdentitiesForEncryptedFolder < 0 )
            {
              v11 = 258LL;
              goto LABEL_29;
            }
            v19 = v21;
          }
          if ( v19 )
          {
            EncryptionIdentitiesForEncryptedFolder = GetAllEnrolledEnterpriseIdentities(v18, a3);
            LastErrorPreRelease = EncryptionIdentitiesForEncryptedFolder;
            if ( EncryptionIdentitiesForEncryptedFolder < 0 )
            {
              v11 = 275LL;
              goto LABEL_29;
            }
          }
        }
        else
        {
          *(_QWORD *)&a3->vt = 0LL;
          a3->hVal.QuadPart = 0LL;
          a3->bstrblobVal.pData = 0LL;
        }
        goto LABEL_32;
      }
      v17 = 249LL;
    }
    else
    {
      v17 = 247LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v17,
                            (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
                            v16);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xE6,
    (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
    (const char *)(unsigned int)TargetItem);
LABEL_34:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v23);
  return LastErrorPreRelease;
}
