/*
 * XREFs of ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18015E070
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1800984A0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x18021B0B4 (-_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18022042C (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     PathIsOneOf @ 0x180246040 (PathIsOneOf.c)
 *     ShowSuperHidden @ 0x1802480AC (ShowSuperHidden.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x1802CCF28 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802CD22C (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x180424578 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     PathIsRemovable @ 0x18050B6C4 (PathIsRemovable.c)
 */

__int64 __fastcall CFSFolder::GetAttributesOf(
        CFSFolder *this,
        int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const ITEMIDLIST *v8; // r15
  unsigned int v9; // r14d
  const struct _ITEMIDLIST_RELATIVE *v10; // r8
  CFSFolder *v11; // rbx
  int v12; // ebx
  CFSFolder *v14; // rbx
  unsigned int v15; // edx
  unsigned int v16; // esi
  int v17; // r10d
  USHORT v18; // ax
  int v19; // r9d
  CCLSIDInfoCache *v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // rax
  CCLSIDInfoCache *v23; // rcx
  WCHAR v24; // ax
  USHORT cb; // bx
  unsigned int ReparsePointTag; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v29[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v30; // [rsp+40h] [rbp-C0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v31; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[1184]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+520h] [rbp+420h] BYREF

  pv = a3;
  if ( a2 )
    v8 = CFSFolder::_IsValidID(this, *a3);
  else
    v8 = 0LL;
  v9 = 1073742149;
  if ( a2 != 1 || !v8 )
  {
    if ( (*(_BYTE *)a4 & 0x32) != 0
      && (CFSFolder::_GetVolumeInformationFlags((CFSFolder *)((char *)this - 48)) & 0x80000) == 0 )
    {
      v9 = 1073742199;
    }
    goto LABEL_49;
  }
  v10 = *a3;
  v11 = (CFSFolder *)((char *)this - 48);
  *(_QWORD *)&v30.Data1 = (char *)this - 48;
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v32,
    (CFSFolder *)((char *)this - 48),
    v10,
    (const struct IDFOLDER *)v8);
  if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v32) )
    v9 = 325;
  if ( (*a4 & 0x3020050) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(char *, _QWORD, WCHAR *, __int64))(*((_QWORD *)this + 33) + 72LL))(
            (char *)this + 264,
            *a3,
            String2,
            260LL);
    if ( v12 < 0 )
    {
LABEL_9:
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v32);
      return (unsigned int)v12;
    }
    v24 = String2[0];
    v11 = (CFSFolder *)((char *)this - 48);
  }
  else
  {
    v24 = 0;
    String2[0] = 0;
  }
  if ( !v24 )
    v9 &= ~0x40u;
  if ( (*a4 & 0x1000000) != 0 && !(unsigned int)PathFileExistsAndAttributesW(String2, v29) )
  {
    v12 = -2147467259;
    goto LABEL_9;
  }
  if ( (*a4 & 0x4000000) != 0 && (v8[4].mkid.cb & 0x800) != 0 )
    v9 |= 0x4000000u;
  if ( (*a4 & 0x2000) != 0 && (v8[4].mkid.cb & 0x4000) != 0 )
    v9 |= 0x2000u;
  if ( (*((_BYTE *)this + 488) & 0x40) != 0 )
    goto LABEL_87;
  if ( (*a4 & 0x40000) != 0 )
  {
    if ( (v8[4].mkid.cb & 0x10) != 0 )
    {
      if ( (CFSFolder::_GetVolumeInformationFlags(v11) & 0x80000) != 0 )
        v9 |= 0x40000u;
    }
    else if ( (v8[4].mkid.cb & 1) != 0 )
    {
      v9 |= 0x40000u;
    }
  }
  if ( (*(_BYTE *)a4 & 0x22) != 0 && (CFSFolder::_GetVolumeInformationFlags(v11) & 0x80000) == 0 )
LABEL_87:
    v9 |= 0x22u;
  if ( !CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v32) )
  {
    if ( (*a4 & 0x80000) != 0 && (v8[4].mkid.cb & 2) != 0 )
      v9 |= 0x80000u;
    if ( (*a4 & 0x1000) != 0 && (v8[4].mkid.cb & 4) != 0 && ((v8[4].mkid.cb & 0x10) == 0 || (v8[4].mkid.cb & 2) != 0) )
      v9 |= 0x1000u;
    if ( (*a4 & 0x100000) != 0 )
    {
      if ( (cb = v8[4].mkid.cb, !(unsigned int)ShowSuperHidden()) && (cb & 6) == 6
        || (v8[4].mkid.cb & 2) != 0 && (SHGetSetSettings(&v31, 1u, 0), (*(_BYTE *)&v31 & 1) == 0) )
      {
        v9 |= 0x100000u;
      }
    }
  }
  if ( (*a4 & 0x4000) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(char *, const ITEMIDLIST *))(*((_QWORD *)this + 33) + 112LL))(
           (char *)this + 264,
           v8) )
    {
      v14 = *(CFSFolder **)&v30.Data1;
    }
    else
    {
      v14 = (CFSFolder *)((char *)this - 48);
      if ( !*((_DWORD *)this + 130) )
        *((_DWORD *)v14 + 142) = 2 - CFSFolder::_ComputeIsSlowFolder((CFSFolder *)((char *)this - 48));
      if ( *((_DWORD *)v14 + 142) != 1 )
        goto LABEL_14;
    }
    v9 |= 0x4000u;
  }
  else
  {
    v14 = *(CFSFolder **)&v30.Data1;
  }
LABEL_14:
  if ( (((v8->mkid.abID[0] & 0x37) - 49) & 0xFB) != 0 )
  {
    v19 = 0x400000;
    if ( (*a4 & 0x400000) != 0
      && ((v8[4].mkid.cb & 0x400) == 0
       || CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v32) != -1610612724) )
    {
      v9 |= v19;
    }
    if ( (*(_BYTE *)a4 & 0x10) != 0 && (CFSFolder::_GetVolumeInformationFlags(v14) & 0x80000) == 0 )
      v9 |= 0x10u;
  }
  else
  {
    v9 |= 0x30800008u;
    if ( (*(_BYTE *)a4 & 0x10) != 0
      && (CFSFolder::_GetVolumeInformationFlags(v14) & 0x80000) == 0
      && !(unsigned int)PathIsOneOf(String2) )
    {
      v9 |= 0x10u;
    }
    if ( (*a4 & 0x2000000) != 0 && (unsigned int)PathIsRemovable(String2) )
      v9 |= 0x2000000u;
    if ( (*a4 & 0x20000) != 0 && (unsigned int)IsPathSharedW(String2, 0LL) )
      v9 |= 0x20000u;
  }
  if ( (*a4 & 0x10000) != 0 )
  {
    if ( (CFileSysItemString::ClassFlags((CFileSysItemString *)v32) & 0x1000000) != 0
      || (v8[4].mkid.cb & 0x400) != 0
      && (ReparsePointTag = CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v32),
          ReparsePointTag == -2147483638 || ReparsePointTag == -1610612733 || ReparsePointTag == -1610612724) )
    {
      v9 |= 0x10000u;
    }
  }
  v15 = v9 & *a4;
  if ( (v15 & 0xB080013F) == 0 && (*a4 & 0xB0C50108) == 0 )
  {
    if ( !v15 && !(unsigned int)IsAppCompatModeEnabled(21LL) )
      v9 = 0;
  }
  else if ( (unsigned int)CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v32, 3, &v30) )
  {
    v21 = v9 & 0xEF7FFEF7;
    v22 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v22 = *(_QWORD *)v30.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v22 && (unsigned int)IsAppCompatModeEnabled(9LL) )
      v21 &= ~0x20000000u;
    v9 = CCLSIDInfoCache::GetAttribute(v20, &v30, 0x80000000, 0xB0C50108) & 0xB0C50108 | v21;
    CCLSIDInfoCache::_GetEntry(v23, &v30, (struct CLSID_CACHE_ENTRY *)&v31);
    if ( *((_DWORD *)&v31 + 7) )
    {
      v9 &= ~*((_DWORD *)&v31 + 7);
      *a4 &= ~*((_DWORD *)&v31 + 7);
    }
    if ( (v8[4].mkid.cb & 0x10) == 0 && (unsigned int)IsAppCompatModeEnabled(9LL) )
      v9 &= ~0x20000000u;
    if ( (v9 & 0x30000000) == 0x20000000 && (SHGetObjectCompatFlags(0LL, &v30) & 0x10) != 0 )
      v9 |= 0x10000000u;
  }
  if ( (v9 & 0x20000000) != 0 && (*a4 & 0x80000000) != 0 )
  {
    if ( (v8[4].mkid.cb & 0x400) != 0 )
    {
      v9 |= 0x80000000;
    }
    else if ( (v9 & 0x80000000) == 0
           && (int)CFSFolder::_Bind(
                     v14,
                     0LL,
                     *(const struct _ITEMIDLIST_RELATIVE **)pv,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)v29) >= 0 )
    {
      v16 = 48;
      memset_0(&v31, 0, sizeof(v31));
      SHGetSetSettings(&v31, 1u, 0);
      if ( (*(_BYTE *)&v31 & 1) != 0 )
        v16 = 176;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _GUID *))(**(_QWORD **)v29 + 32LL))(
              *(_QWORD *)v29,
              0LL,
              v16,
              &v30) )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)&v30.Data1 + 24LL))(
                *(_QWORD *)&v30.Data1,
                1LL,
                &pv) )
        {
          v9 |= 0x80000000;
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v30.Data1 + 16LL))(*(_QWORD *)&v30.Data1);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v29 + 16LL))(*(_QWORD *)v29);
    }
  }
  if ( (*a4 & 0x8000) != 0 && !CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v32) )
  {
    v18 = v8[4].mkid.cb;
    if ( (v18 & 2) != 0 || (v18 & 0x1600) == 0x1600 )
      v9 |= v17;
  }
  if ( (*a4 & 0x8000000) != 0
    && (((v8->mkid.abID[0] & 0x37) - 50) & 0xFB) == 0
    && (CFileSysItemString::ClassFlags((CFileSysItemString *)v32) & 0x500000) != 0 )
  {
    v9 |= 0x8000000u;
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v32);
LABEL_49:
  *a4 = v9;
  return 0LL;
}
