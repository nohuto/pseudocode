/*
 * XREFs of ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850
 * Callers:
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180197880 (-GetValue@CFSFolderPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180123F54 (AssocGetDetailsOfPropKeyEx.c)
 *     ?IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z @ 0x180172820 (-IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18017629C (-_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z.c)
 *     ?_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801764C0 (-_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180185700 (-_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     CachePropListByClass @ 0x18018CE94 (CachePropListByClass.c)
 *     LookupCachedPropListByClass @ 0x18018CF0C (LookupCachedPropListByClass.c)
 *     ?_GetParsingName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180191630 (-_GetParsingName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::GetInnateDetailsWithHandlerExceptions(
        CFSFolder *a1,
        unsigned int a2,
        const struct _HIDDENITEMID *a3,
        __int64 a4,
        _DWORD *a5,
        struct tagPROPVARIANT *a6)
{
  _DWORD *v6; // r10
  const WCHAR *FileNameW; // r12
  const struct _ITEMIDLIST_RELATIVE *v9; // r15
  const struct _HIDDENITEMID *v12; // rsi
  unsigned __int16 v13; // cx
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // r9
  const struct _ITEMIDLIST_RELATIVE *v17; // rbx
  unsigned __int16 v18; // cx
  _BYTE *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  struct CFSFolder *v23; // r13
  unsigned int v24; // ecx
  unsigned int v25; // r14d
  int v26; // r8d
  __int64 v27; // rdx
  int v28; // esi
  const unsigned __int16 *v29; // rax
  int DetailsOfPropKey; // ebx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rax
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v34; // rbx
  unsigned int v35; // eax
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v36; // r8
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *v37; // rdx
  unsigned int v38; // edx
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v39; // r8
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *v40; // rcx
  __int64 (__fastcall *v41)(struct CFSFolder *, const struct _ITEMID_CHILD *, const struct IDFOLDER *, PROPVARIANT *); // rax
  unsigned int Size; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  _DWORD *v46; // rax
  __int64 (__fastcall *v47)(CFSFolder *, const struct IDFOLDER *); // rax
  unsigned __int64 v49; // rbx
  int v50; // eax
  unsigned __int16 v51; // [rsp+40h] [rbp-718h] BYREF
  const struct _HIDDENITEMID *v52; // [rsp+48h] [rbp-710h]
  CFSFolder *v53; // [rsp+50h] [rbp-708h]
  _BYTE v54[24]; // [rsp+60h] [rbp-6F8h] BYREF
  __int16 v55; // [rsp+78h] [rbp-6E0h]
  WCHAR Filename[264]; // [rsp+500h] [rbp-258h] BYREF

  v6 = a5;
  FileNameW = 0LL;
  v53 = a1;
  v9 = a3;
  *a5 = 0;
  v12 = 0LL;
  v52 = 0LL;
  if ( !a3 )
    goto LABEL_5;
  v13 = *(_WORD *)a3;
  if ( *(_WORD *)a3 <= 0xBu )
    goto LABEL_5;
  if ( (*((_BYTE *)a3 + 2) & 0x70) == 0x30 )
  {
    v12 = a3;
    v52 = a3;
    goto LABEL_5;
  }
  if ( *(_DWORD *)((char *)a3 + 6) != 1179862595 )
    goto LABEL_5;
  v49 = *((unsigned __int16 *)a3 + 2);
  v12 = (const struct _HIDDENITEMID *)((char *)a3 + 10);
  v52 = (const struct _HIDDENITEMID *)((char *)a3 + 10);
  if ( v49 > (unsigned __int64)v13 - 4 )
  {
LABEL_94:
    v12 = 0LL;
    v52 = 0LL;
    goto LABEL_5;
  }
  if ( !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)a3 + 10), v49) )
  {
    v6 = a5;
    goto LABEL_94;
  }
  v50 = UShortAdd(*(_WORD *)v12, 6u, &v51);
  v6 = a5;
  if ( v50 < 0 || (_WORD)v49 != v51 )
    goto LABEL_94;
LABEL_5:
  if ( !v12 )
    return 2147942487LL;
  v14 = *(_WORD *)v12;
  if ( *(_WORD *)v12 < 0xEu )
    return 2147942487LL;
  if ( !v9 )
    goto LABEL_97;
  v15 = *(_WORD *)v9;
  if ( !*(_WORD *)v9 )
    goto LABEL_97;
  a3 = 0LL;
  v16 = *(_WORD *)((char *)v9 + v15 - 2);
  v17 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + v15);
  if ( v16 )
  {
    if ( (unsigned __int64)v16 + 8 < v15 )
    {
      v18 = *(_WORD *)((char *)v9 + v16);
      a3 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + v16);
      if ( v18 < 8u || HIWORD(*((_DWORD *)a3 + 1)) != 0xBEEF || v16 + v18 > v15 )
        a3 = 0LL;
    }
    v6 = a5;
  }
  if ( a3 )
  {
    while ( *((_DWORD *)a3 + 1) != -1091633148 )
    {
      a3 = ILNextHidden(a3, v17);
      if ( !a3 )
        goto LABEL_97;
    }
  }
  else
  {
LABEL_97:
    if ( (*((_BYTE *)v12 + 2) & 0x34) == 0x34 )
    {
      v22 = UnalignedStringCbLengthW((const unsigned __int16 *)v12 + 7, v14 - 14, (unsigned __int64 *)a3);
      goto LABEL_23;
    }
  }
  v19 = (char *)v12 + 14;
  v20 = v14 - 14;
  v21 = v20;
  if ( v12 == (const struct _HIDDENITEMID *)-14LL || (unsigned __int64)v20 > 0x7FFFFFFF || (v22 = 0, !v21) )
  {
LABEL_99:
    v22 = -2147024809;
  }
  else
  {
    while ( *v19 )
    {
      ++v19;
      if ( !--v21 )
        goto LABEL_99;
    }
  }
LABEL_23:
  if ( v22 < 0 )
    return 2147942487LL;
  v23 = (CFSFolder *)((char *)a1 - 312);
  v24 = 0;
  v25 = -2147467259;
  v26 = -2147467259;
  do
  {
    if ( v24 >= 0x14 )
    {
      *v6 = 0;
      DetailsOfPropKey = -2147467259;
      goto LABEL_38;
    }
    v27 = *(_QWORD *)&off_1805B47E0[8 * v24];
    if ( *(_DWORD *)(a4 + 16) == *(_DWORD *)(v27 + 16) )
    {
      v45 = *(_QWORD *)a4 - *(_QWORD *)v27;
      if ( *(_QWORD *)a4 == *(_QWORD *)v27 )
        v45 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v27 + 8);
      if ( !v45 )
        v26 = 0;
    }
    ++v24;
  }
  while ( v26 < 0 );
  *v6 = 1;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v54, v23, v9, v12);
  if ( v55 )
  {
    v28 = 0;
    goto LABEL_30;
  }
  v28 = 1;
  v29 = CFileSysItemString::Class((CFileSysItemString *)v54);
  DetailsOfPropKey = LookupCachedPropListByClass(v29, a4, a6);
  if ( DetailsOfPropKey < 0 )
  {
LABEL_30:
    if ( v23 )
      v31 = (__int64)v23 + 48;
    else
      v31 = 0LL;
    DetailsOfPropKey = AssocGetDetailsOfPropKeyEx(v31, (__int64)v9, a4, a6);
    if ( DetailsOfPropKey >= 0 && v28 )
    {
      v32 = (unsigned __int16 *)CFileSysItemString::Class((CFileSysItemString *)v54);
      CachePropListByClass(v32);
    }
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v54);
  if ( DetailsOfPropKey >= 0 )
    return (unsigned int)DetailsOfPropKey;
  v12 = v52;
  v6 = a5;
LABEL_38:
  if ( *v6 )
    return (unsigned int)DetailsOfPropKey;
  *v6 = 0;
  if ( (unsigned int)_DoesHandlerOverrideProperty(a2, a4) )
  {
    *(_QWORD *)&a6->vt = 0LL;
    a6->hVal.QuadPart = 0LL;
    a6->bstrblobVal.pData = 0LL;
    v46 = a5;
  }
  else
  {
    v34 = 0LL;
    v35 = 0;
    do
    {
      if ( v35 >= 0x33 )
        break;
      v36 = &CFSFolder::c_rgPropertiesNotEnumerated + 3 * v35;
      v37 = *v36;
      if ( *((_DWORD *)*v36 + 4) == *(_DWORD *)(a4 + 16) )
      {
        v43 = *(_QWORD *)v37 - *(_QWORD *)a4;
        if ( *(_QWORD *)v37 == *(_QWORD *)a4 )
          v43 = *((_QWORD *)v37 + 1) - *(_QWORD *)(a4 + 8);
        if ( !v43 )
          v34 = &CFSFolder::c_rgPropertiesNotEnumerated + 3 * v35;
      }
      ++v35;
    }
    while ( !v34 );
    v38 = 0;
    if ( !v34 )
    {
      while ( v38 < 0x2D )
      {
        v39 = &CFSFolder::c_rgPropertiesEnumerated + 3 * v38;
        v40 = *v39;
        if ( *((_DWORD *)*v39 + 4) == *(_DWORD *)(a4 + 16) )
        {
          v44 = *(_QWORD *)v40 - *(_QWORD *)a4;
          if ( *(_QWORD *)v40 == *(_QWORD *)a4 )
            v44 = *((_QWORD *)v40 + 1) - *(_QWORD *)(a4 + 8);
          if ( !v44 )
            v34 = &CFSFolder::c_rgPropertiesEnumerated + 3 * v38;
        }
        ++v38;
        if ( v34 )
          goto LABEL_48;
      }
      goto LABEL_84;
    }
LABEL_48:
    if ( *((int *)v34 + 2) >= 0 )
    {
LABEL_49:
      v41 = (__int64 (__fastcall *)(struct CFSFolder *, const struct _ITEMID_CHILD *, const struct IDFOLDER *, PROPVARIANT *))*((_QWORD *)v34 + 2);
      if ( v41 == CFSFolder::_GetSize )
      {
        Size = CFSFolder::_GetSize(v23, v9, v12, a6);
      }
      else if ( v41 == CFSFolder::_GetFindData )
      {
        Size = CFSFolder::_GetFindData(v23, v9, v12, a6);
      }
      else if ( v41 == CFSFolder::_GetParsingBindCtx )
      {
        Size = CFSFolder::_GetParsingBindCtx(v23, v9, v12, a6);
      }
      else if ( v41 == CFSFolder::_GetParsingName )
      {
        Size = CFSFolder::_GetParsingName(v23, v9, v12, a6);
      }
      else if ( v41 == CFSFolder::_GetItemOfflineStatus )
      {
        Size = CFSFolder::_GetItemOfflineStatus(v23, v9, v12, a6);
      }
      else
      {
        Size = v41(v23, v9, v12, a6);
      }
      v25 = Size;
      v46 = a5;
      *a5 = 1;
LABEL_71:
      if ( (v25 & 0x80000000) == 0 )
        return v25;
      goto LABEL_75;
    }
    if ( dword_1806BCC70 )
    {
      if ( dword_1806BCC70 != 2 )
      {
LABEL_84:
        v46 = a5;
        goto LABEL_71;
      }
      goto LABEL_49;
    }
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
      FileNameW = PathFindFileNameW(Filename);
    if ( CompareStringOrdinal(FileNameW, -1, L"SearchProtocolHost.exe", -1, 1) != 2 )
    {
      dword_1806BCC70 = 2;
      goto LABEL_49;
    }
    v46 = a5;
    dword_1806BCC70 = 1;
  }
LABEL_75:
  if ( !*v46 )
    return v25;
  v47 = *(__int64 (__fastcall **)(CFSFolder *, const struct IDFOLDER *))(*(_QWORD *)v53 + 112LL);
  if ( !(v47 == CFSFolder::IsOfflineAndRemote ? CFSFolder::IsOfflineAndRemote(v53, v12) : (unsigned int)v47(v53, v12)) )
    return v25;
  return 2147946704LL;
}
