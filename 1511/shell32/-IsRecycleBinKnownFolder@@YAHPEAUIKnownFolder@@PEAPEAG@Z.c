/*
 * XREFs of ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1802C1794
 * Callers:
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1802C143C (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AF80C (-PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FreeKnownFolderDefinitionFields @ 0x180239ED0 (FreeKnownFolderDefinitionFields.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x1802C19B8 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

__int64 __fastcall IsRecycleBinKnownFolder(struct IKnownFolder *a1, LPCWCH *a2)
{
  WCHAR *v2; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct IKnownFolderVtbl *lpVtbl; // rax
  __int64 v9; // rax
  unsigned int v10; // esi
  const GUID *v11; // rcx
  LPCWCH lpString1; // [rsp+20h] [rbp-69h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-61h] BYREF
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h]
  KNOWNFOLDER_DEFINITION pKFD; // [rsp+40h] [rbp-49h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64 *))a1->lpVtbl->GetId)(a1, &v15) >= 0 )
  {
    v6 = v15 - *(_QWORD *)&FOLDERID_Profile.Data1;
    if ( v15 == *(_QWORD *)&FOLDERID_Profile.Data1 )
      v6 = v16 - *(_QWORD *)FOLDERID_Profile.Data4;
    if ( v6 )
    {
      v7 = v15 - *(_QWORD *)&FOLDERID_Public.Data1;
      if ( v15 == *(_QWORD *)&FOLDERID_Public.Data1 )
        v7 = v16 - *(_QWORD *)FOLDERID_Public.Data4;
      if ( v7
        && ((int (__fastcall *)(struct IKnownFolder *, KNOWNFOLDER_DEFINITION *))a1->lpVtbl->GetFolderDefinition)(
             a1,
             &pKFD) >= 0 )
      {
        if ( (pKFD.dwAttributes & 2) != 0 || (unsigned int)(pKFD.category - 3) > 1 )
          goto LABEL_28;
        lpVtbl = a1->lpVtbl;
        lpString1 = 0LL;
        if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWCH *))lpVtbl->GetPath)(a1, 0x4000LL, &lpString1) < 0
          || !(unsigned int)PathIsNetworkOrRelativeOrSubstitutedPath(lpString1)
          || (unsigned int)PathOnNovellServer(lpString1) )
        {
          goto LABEL_26;
        }
        v9 = *(_QWORD *)&pKFD.fidParent.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&pKFD.fidParent.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v9 = *(_QWORD *)pKFD.fidParent.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v9 )
        {
          if ( SHGetKnownFolderPath(&pKFD.fidParent, 0x4000u, 0LL, &ppszPath) < 0 )
            goto LABEL_26;
          v10 = (unsigned int)~(unsigned __int8)PathComparePaths(ppszPath, lpString1) >> 3;
          CoTaskMemFree(ppszPath);
          v5 = v10 & 1;
          if ( !v5 )
            goto LABEL_26;
        }
        else
        {
          v5 = 1;
        }
        v11 = &FOLDERID_Profile;
        if ( pKFD.category != KF_CATEGORY_PERUSER )
          v11 = &FOLDERID_Public;
        if ( SHGetKnownFolderPath(v11, 0x4000u, 0LL, &ppszPath) >= 0 )
        {
          v5 = ((unsigned int)~(unsigned __int8)PathComparePaths(ppszPath, lpString1) >> 3) & 1;
          CoTaskMemFree(ppszPath);
        }
        if ( v5 )
        {
          *a2 = lpString1;
          lpString1 = 0LL;
LABEL_27:
          CoTaskMemFree(v2);
LABEL_28:
          FreeKnownFolderDefinitionFields(&pKFD);
          return v5;
        }
LABEL_26:
        v2 = (WCHAR *)lpString1;
        goto LABEL_27;
      }
    }
  }
  return v5;
}
