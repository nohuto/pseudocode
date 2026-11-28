/*
 * XREFs of ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70
 * Callers:
 *     ?_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEAU2@@Z @ 0x18014D318 (-_GetDesktopIniStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEAPEA.c)
 *     ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180171C90 (-GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1801735C0 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 *     ?_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180173954 (-_GetRemoteUncPathForOfflineState@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180076E00 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?PathFromLongPath@@YAJPEAGI0@Z @ 0x18015564C (-PathFromLongPath@@YAJPEAGI0@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::GetPathForItem(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  char *v4; // r15
  char *v5; // r13
  _QWORD *v6; // rcx
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  OLECHAR *v13; // rax
  OLECHAR v14; // cx
  bool v15; // sf
  __int64 v16; // rbx
  int v17; // r14d
  unsigned int v18; // ebx
  CFSFolder *v19; // rcx
  int v20; // esi
  const struct _HIDDENITEMID *v21; // r8
  const struct _ITEMIDLIST_RELATIVE *i; // rdi
  const struct IDFOLDER *v23; // rax
  const unsigned __int16 *v24; // rax
  __int64 v25; // rcx
  const unsigned __int16 *v26; // rax
  int v28; // eax
  const ITEMIDLIST *v29; // rcx
  BSTR v30; // rax
  size_t v31; // rdi
  PWSTR v32; // rbx
  int v33; // eax
  const WCHAR *v34; // rax
  unsigned int v35; // ebx
  unsigned int v36; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v37; // [rsp+38h] [rbp-C8h]
  PWSTR pszPathOut; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR ppszEnd; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchRemaining[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v41[1184]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v42[1184]; // [rsp+500h] [rbp+400h] BYREF
  OLECHAR psz[264]; // [rsp+9A0h] [rbp+8A0h] BYREF

  v4 = 0LL;
  v36 = a4;
  v5 = (char *)this - 312;
  v37 = a3;
  v6 = (_QWORD *)((char *)this + 192);
  psz[0] = 0;
  v8 = *v6 - *(_QWORD *)&GUID_NULL.Data1;
  v9 = -2147467259;
  if ( *v6 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = v6[1] - *(_QWORD *)GUID_NULL.Data4;
  v10 = 260LL;
  if ( v8 )
  {
    v28 = SHGetFolderPathEx(v6, 0x4000LL, 0LL, psz, 260);
    v9 = v28;
    if ( v28 >= 0 && v28 != 1 )
    {
      a3 = v37;
      a4 = v36;
      goto LABEL_11;
    }
    v9 = -2147024893;
  }
  else
  {
    v11 = *((_QWORD *)v5 + 56);
    if ( v11 )
    {
      v9 = 0;
      v12 = v11 - (_QWORD)psz;
      v13 = psz;
      while ( v10 != -2147483386 )
      {
        v14 = *(OLECHAR *)((char *)v13 + v12);
        if ( !v14 )
          break;
        *v13++ = v14;
        if ( !--v10 )
        {
          --v13;
          v9 = -2147024774;
          break;
        }
      }
      *v13 = 0;
LABEL_11:
      v15 = v9 < 0;
      if ( v9 )
        goto LABEL_15;
      goto LABEL_12;
    }
    v29 = (const ITEMIDLIST *)*((_QWORD *)v5 + 55);
    if ( v29 && (int)SHGetNameAndFlagsW(v29, 0x8000u, psz, 0x104u, 0LL) >= 0
      || (int)SHGetNameAndFlagsW(*((LPCITEMIDLIST *)v5 + 54), 0x8000u, psz, 0x104u, 0LL) >= 0 )
    {
      v30 = SysAllocString(psz);
      a4 = v36;
      v9 = 0;
      a3 = v37;
      *((_QWORD *)v5 + 56) = v30;
LABEL_12:
      if ( !psz[0] )
        v9 = -2147467259;
      goto LABEL_14;
    }
  }
  a4 = v36;
  a3 = v37;
LABEL_14:
  v15 = v9 < 0;
LABEL_15:
  if ( v15 )
    return (unsigned int)v9;
  v16 = -1LL;
  pcchRemaining[0] = a4;
  v17 = 0;
  ppszEnd = a3;
  *a3 = 0;
  do
    ++v16;
  while ( psz[v16] );
  v18 = v16 + 7;
  v20 = StringCchCopyW((char *)ppszEnd, pcchRemaining[0], (char *)psz);
  if ( v20 >= 0 && a2 && *(_WORD *)a2 )
    v20 = PathCchRemoveBackslashEx(ppszEnd, pcchRemaining[0], &ppszEnd, pcchRemaining);
  for ( i = a2; i && *(_WORD *)i; i = (const struct _ITEMIDLIST_RELATIVE *)((char *)i + *(unsigned __int16 *)i) )
  {
    if ( v17 < 0 )
      goto LABEL_36;
    v23 = CFSFolder::_IsValidID(v19, i, v21);
    if ( v23 )
    {
      CFileSysItemString::CFileSysItemString((CFileSysItemString *)v41, (struct CFSFolder *)v5, i, v23);
      v24 = CFileSysItemString::FSName((CFileSysItemString *)v41);
      v25 = -1LL;
      do
        ++v25;
      while ( v24[v25] );
      v18 += v25 + 1;
      if ( v20 >= 0 )
      {
        v20 = StringCchCopyExW(ppszEnd, pcchRemaining[0], L"\\", &ppszEnd, pcchRemaining, 0);
        if ( v20 >= 0 )
        {
          v26 = CFileSysItemString::FSName((CFileSysItemString *)v41);
          v20 = StringCchCopyExW(ppszEnd, pcchRemaining[0], v26, &ppszEnd, pcchRemaining, 0);
        }
      }
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v41);
    }
    else
    {
      v17 = -2147467259;
    }
  }
  if ( v17 >= 0 && v20 < 0 )
  {
    v31 = v18;
    v17 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)v19, 64, v18, &pszPathOut);
    if ( v17 >= 0 )
    {
      v32 = pszPathOut;
      v17 = PathCchCanonicalizeEx(pszPathOut, (unsigned int)v31, psz, 1u);
      if ( v17 < 0 )
      {
LABEL_57:
        LocalFree(v32);
      }
      else
      {
        while ( 1 )
        {
          if ( !a2 || (v33 = 0, !*(_WORD *)a2) )
            v33 = 1;
          if ( v33 )
            break;
          CFileSysItemString::CFileSysItemString((CFileSysItemString *)v42, (struct CFSFolder *)v5, a2, 0LL);
          v34 = CFileSysItemString::FSName((CFileSysItemString *)v42);
          v17 = PathCchAppendEx(v32, v31, v34, 1u);
          CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v42);
          a2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
          if ( v17 < 0 )
            goto LABEL_57;
        }
        v4 = (char *)v32;
      }
    }
  }
LABEL_36:
  if ( v17 < 0 || !v4 )
    return (unsigned int)v17;
  v35 = PathFromLongPath(v37, v36, v4);
  LocalFree(v4);
  return v35;
}
