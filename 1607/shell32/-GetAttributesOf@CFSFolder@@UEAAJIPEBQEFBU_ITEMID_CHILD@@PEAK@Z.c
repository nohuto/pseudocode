/*
 * XREFs of ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0
 * Callers:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180156BD0 (-FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180175C60 (-_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180102510 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ @ 0x18017349C (-_GetVolumeInformationFlags@CFSFolder@@IEAAKXZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x180174808 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     PathIsOneOf @ 0x180187618 (PathIsOneOf.c)
 *     ShowSuperHidden @ 0x18018CBD0 (ShowSuperHidden.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x180194C18 (-PathIsRemovable@@YAHPEBG@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x180318AF4 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x18043E020 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 */

__int64 __fastcall CFSFolder::GetAttributesOf(
        CFSFolder *this,
        int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct _ITEMIDLIST_RELATIVE **v4; // rax
  struct IAssociationArray *v7; // rbx
  const struct _ITEMIDLIST_RELATIVE *v8; // rbx
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  const struct _ITEMIDLIST_RELATIVE *v10; // r13
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // cx
  const struct _ITEMIDLIST_RELATIVE *v14; // r15
  unsigned __int16 v15; // r9
  _BYTE *v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // r8d
  signed int v20; // r15d
  CFSFolder *v21; // r14
  __int16 v22; // ax
  int v23; // ecx
  int v24; // eax
  __int16 v25; // ax
  int v26; // ecx
  int v27; // eax
  int v28; // r9d
  unsigned int v29; // edx
  char v30; // cl
  unsigned int v31; // ebx
  int v32; // r10d
  volatile signed __int32 *v33; // r14
  __int64 (__fastcall *v34)(CAggregatedUnknown::CUnkInner *); // rax
  volatile signed __int32 *v35; // rcx
  __int64 (*v36)(void); // rax
  _DWORD *v37; // rbx
  signed __int32 v38; // r13d
  signed __int32 v39; // r13d
  volatile signed __int32 *v40; // rcx
  _DWORD *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v45; // ebx
  const unsigned __int16 *(__fastcall *v46)(CFileSysItemString *); // rax
  const unsigned __int16 *v47; // rax
  __int64 v48; // rcx
  unsigned __int8 *v49; // rbx
  RTL_SRWLOCK *v50; // rax
  __int64 v51; // rcx
  __int64 *v52; // rax
  bool v53; // zf
  __int64 v54; // rax
  unsigned int v55; // r11d
  unsigned int v56; // ecx
  __int64 (__fastcall *v57)(unsigned __int8 *, _QWORD, _QWORD); // rax
  unsigned int v58; // eax
  unsigned int v59; // r11d
  __int64 *v60; // rax
  int *v61; // rdx
  int v62; // ebx
  RTL_SRWLOCK *v63; // rax
  __int64 v64; // rcx
  int v65; // eax
  struct IAssociationArray *v66; // rcx
  int v67; // ebx
  const unsigned __int16 *v68; // rax
  CFSFolder *v69; // rcx
  const struct _ITEMIDLIST_RELATIVE *v70; // rdx
  __int64 (__fastcall *v71)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  int PathForItem; // eax
  unsigned int v73; // r12d
  __int16 v74; // cx
  CControlPanelFolder *(__fastcall *v75)(CControlPanelFolder *, char); // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v77; // r14
  CControlPanelFolder *(__fastcall *v78)(CControlPanelFolder *, char); // rax
  HANDLE v79; // rax
  __int16 v80; // r12
  __int16 v81; // ax
  __int64 v82; // rcx
  __int64 v83; // rcx
  HANDLE v84; // rax
  void *v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  HANDLE v88; // rax
  void (*v89)(void); // rax
  __int16 v90; // ax
  unsigned int v91; // r15d
  __int64 v92; // rax
  CCLSIDInfoCache *v93; // rcx
  unsigned __int64 v94; // r15
  int ReparsePointTag; // eax
  const ITEMIDLIST *v96; // rbx
  const struct _HIDDENITEMID *v97; // rax
  unsigned int v98; // eax
  unsigned __int16 *v99; // rax
  int FlagsFromAssocArray; // eax
  BOOL v101; // ebx
  struct _GUID *v102; // r8
  volatile signed __int32 *lpMem; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v104; // [rsp+38h] [rbp-C8h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v105; // [rsp+40h] [rbp-C0h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v106; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v107; // [rsp+80h] [rbp-80h] BYREF
  struct IAssociationArray *v108; // [rsp+88h] [rbp-78h] BYREF
  const struct _ITEMIDLIST_RELATIVE **v109; // [rsp+90h] [rbp-70h] BYREF
  size_t Size; // [rsp+98h] [rbp-68h] BYREF
  struct IAssociationArray *v111; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v112; // [rsp+A8h] [rbp-58h] BYREF
  struct _GUID v113; // [rsp+B0h] [rbp-50h] BYREF
  char v114[8]; // [rsp+C0h] [rbp-40h] BYREF
  char v115[28]; // [rsp+C8h] [rbp-38h] BYREF
  int v116; // [rsp+E4h] [rbp-1Ch]
  _QWORD v117[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v118; // [rsp+108h] [rbp+8h]
  int v119; // [rsp+314h] [rbp+214h]
  __int64 v120; // [rsp+320h] [rbp+220h]
  __int64 v121; // [rsp+328h] [rbp+228h]
  volatile signed __int32 *v122; // [rsp+330h] [rbp+230h]
  unsigned __int16 *v123; // [rsp+338h] [rbp+238h]
  __int64 v124; // [rsp+340h] [rbp+240h]
  const ITEMIDLIST *v125; // [rsp+348h] [rbp+248h]
  WCHAR String2[264]; // [rsp+590h] [rbp+490h] BYREF

  v108 = this;
  v4 = a3;
  v109 = a3;
  v7 = this;
  if ( !a2 )
  {
    v10 = 0LL;
    goto LABEL_27;
  }
  v8 = *a3;
  v9 = 0LL;
  if ( *a3 && *(_WORD *)v8 > 0xBu )
  {
    if ( (*((_BYTE *)v8 + 2) & 0x70) == 0x30 )
    {
      v9 = *a3;
    }
    else if ( *(_DWORD *)((char *)v8 + 6) == 1179862595 )
    {
      v94 = *((unsigned __int16 *)v8 + 2);
      v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + 10);
      if ( v94 > (unsigned __int64)*(unsigned __int16 *)v8 - 4
        || !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v8 + 10), *((unsigned __int16 *)v8 + 2))
        || (int)UShortAdd(*(_WORD *)v9, 6u, &v104) < 0
        || (_WORD)v94 != v104 )
      {
        v9 = 0LL;
      }
    }
  }
  v10 = 0LL;
  if ( v9 )
  {
    v11 = *(_WORD *)v9;
    if ( *(_WORD *)v9 >= 0xEu )
    {
      if ( !v8 )
        goto LABEL_228;
      v12 = *(_WORD *)v8;
      if ( !*(_WORD *)v8 )
        goto LABEL_228;
      a3 = 0LL;
      v13 = *(_WORD *)((char *)v8 + v12 - 2);
      v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v8 + v12);
      if ( v13 )
      {
        if ( (unsigned __int64)v13 + 8 < v12 )
        {
          v15 = *(_WORD *)((char *)v8 + v13);
          a3 = (const struct _ITEMID_CHILD **)((char *)v8 + v13);
          if ( v15 < 8u || HIWORD(*((_DWORD *)a3 + 1)) != 0xBEEF || v15 + v13 > v12 )
            a3 = 0LL;
        }
      }
      if ( a3 )
      {
        while ( *((_DWORD *)a3 + 1) != -1091633148 )
        {
          a3 = (const struct _ITEMID_CHILD **)ILNextHidden((const struct _HIDDENITEMID *)a3, v14);
          if ( !a3 )
            goto LABEL_228;
        }
      }
      else
      {
LABEL_228:
        if ( (*((_BYTE *)v9 + 2) & 0x34) == 0x34 )
        {
          v19 = UnalignedStringCbLengthW((const unsigned __int16 *)v9 + 7, v11 - 14, (unsigned __int64 *)a3);
LABEL_24:
          if ( v19 >= 0 )
            v10 = v9;
          goto LABEL_26;
        }
      }
      v16 = (char *)v9 + 14;
      v17 = v11 - 14;
      v18 = v17;
      if ( v9 == (const struct _ITEMIDLIST_RELATIVE *)-14LL )
        goto LABEL_230;
      if ( (unsigned __int64)v17 > 0x7FFFFFFF )
        goto LABEL_230;
      v19 = 0;
      if ( v11 == 14 )
        goto LABEL_230;
      while ( *v16 )
      {
        ++v16;
        if ( !--v18 )
          goto LABEL_230;
      }
      if ( !v18 )
LABEL_230:
        v19 = -2147024809;
      goto LABEL_24;
    }
  }
LABEL_26:
  v7 = v108;
  v4 = v109;
LABEL_27:
  v20 = 1073742149;
  if ( a2 != 1 || !v10 )
  {
    if ( (*(_BYTE *)a4 & 0x32) != 0
      && (CFSFolder::_GetVolumeInformationFlags((struct IAssociationArray *)((char *)v7 - 48)) & 0x80000) == 0 )
    {
      v20 = 1073742199;
    }
    goto LABEL_77;
  }
  v21 = (struct IAssociationArray *)((char *)v7 - 48);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v117,
    (struct IAssociationArray *)((char *)v7 - 48),
    *v4,
    v10);
  if ( v123 )
  {
    v22 = v123[6] & 0x400;
    if ( v22 && v124 && *(_WORD *)(v124 + 2) >= 7u )
      v23 = *(_DWORD *)(v124 + 32);
    else
      v23 = 0;
    if ( v22 && v23 == -2147483627 )
      v20 = 325;
  }
  if ( (*a4 & 0x3020050) != 0 )
  {
    v69 = (struct IAssociationArray *)((char *)v7 + 264);
    v70 = *v109;
    v71 = *(__int64 (__fastcall **)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))(*((_QWORD *)v7 + 33) + 72LL);
    if ( v71 == CFSFolder::GetPathForItem )
      PathForItem = CFSFolder::GetPathForItem(v69, v70, String2, 0x104u);
    else
      PathForItem = v71(v69, v70, String2, 260u);
    v73 = PathForItem;
    if ( PathForItem < 0 )
    {
      CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v117);
      return v73;
    }
    if ( String2[0] )
      goto LABEL_36;
  }
  else
  {
    String2[0] = 0;
  }
  v20 &= ~0x40u;
LABEL_36:
  if ( (*a4 & 0x1000000) != 0 && !(unsigned int)PathFileExistsAndAttributesW(String2, v114) )
  {
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v117);
    return 2147500037LL;
  }
  v24 = *a4;
  if ( (*a4 & 0x4000000) != 0 && (*((_WORD *)v10 + 6) & 0x800) != 0 )
    v20 |= 0x4000000u;
  if ( (v24 & 0x2000) != 0 && (*((_WORD *)v10 + 6) & 0x4000) != 0 )
    v20 |= 0x2000u;
  if ( (*((_BYTE *)v7 + 488) & 0x40) != 0 )
    goto LABEL_133;
  if ( (v24 & 0x40000) != 0 )
  {
    v90 = *((_WORD *)v10 + 6);
    if ( (v90 & 0x10) != 0 )
    {
      if ( (CFSFolder::_GetVolumeInformationFlags((struct IAssociationArray *)((char *)v7 - 48)) & 0x80000) != 0 )
        v20 |= 0x40000u;
    }
    else if ( (v90 & 1) != 0 )
    {
      v20 |= 0x40000u;
    }
  }
  if ( (*(_BYTE *)a4 & 0x22) != 0
    && (CFSFolder::_GetVolumeInformationFlags((struct IAssociationArray *)((char *)v7 - 48)) & 0x80000) == 0 )
  {
LABEL_133:
    v20 |= 0x22u;
  }
  if ( !v123
    || ((v25 = v123[6] & 0x400) == 0 || !v124 || *(_WORD *)(v124 + 2) < 7u ? (v26 = 0) : (v26 = *(_DWORD *)(v124 + 32)),
        !v25 || v26 != -2147483627) )
  {
    v27 = *a4;
    if ( (*a4 & 0x80000) != 0 && (*((_BYTE *)v10 + 12) & 2) != 0 )
      v20 |= 0x80000u;
    if ( (v27 & 0x1000) != 0 )
    {
      v74 = *((_WORD *)v10 + 6);
      if ( (v74 & 4) != 0 && ((v74 & 0x10) == 0 || (v74 & 2) != 0) )
        v20 |= 0x1000u;
    }
    if ( (v27 & 0x100000) != 0 )
    {
      if ( (v80 = *((_WORD *)v10 + 6), !(unsigned int)ShowSuperHidden()) && (v80 & 6) == 6
        || (*((_BYTE *)v10 + 12) & 2) != 0 && (SHGetSetSettings(&v106, 1u, 0), (*(_BYTE *)&v106 & 1) == 0) )
      {
        v20 |= 0x100000u;
      }
    }
  }
  if ( (*a4 & 0x4000) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, const struct _ITEMIDLIST_RELATIVE *))(*((_QWORD *)v7 + 33) + 112LL))(
           (__int64)v7 + 264,
           v10) )
    {
      goto LABEL_247;
    }
    if ( !*((_DWORD *)v21 + 142) )
      *((_DWORD *)v21 + 142) = 2 - CFSFolder::_ComputeIsSlowFolder((struct IAssociationArray *)((char *)v7 - 48));
    if ( *((_DWORD *)v21 + 142) == 1 )
LABEL_247:
      v20 |= 0x4000u;
  }
  if ( (((*((_BYTE *)v10 + 2) & 0x37) - 49) & 0xFB) != 0 )
  {
    v28 = *a4;
    if ( (*a4 & 0x400000) != 0
      && ((*((_WORD *)v10 + 6) & 0x400) == 0
       || (unsigned int)CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v117) != -1610612724) )
    {
      v20 |= 0x400000u;
    }
    if ( (v28 & 0x10) != 0
      && (CFSFolder::_GetVolumeInformationFlags((struct IAssociationArray *)((char *)v7 - 48)) & 0x80000) == 0 )
    {
      v20 |= 0x10u;
    }
  }
  else
  {
    v20 |= 0x30800008u;
    if ( (*(_BYTE *)a4 & 0x10) != 0
      && (CFSFolder::_GetVolumeInformationFlags((struct IAssociationArray *)((char *)v7 - 48)) & 0x80000) == 0
      && !(unsigned int)PathIsOneOf(String2, &off_18058CF50, 0x11u) )
    {
      v20 |= 0x10u;
    }
    if ( (*a4 & 0x2000000) != 0 && (unsigned int)PathIsRemovable(String2) )
      v20 |= 0x2000000u;
    if ( (*a4 & 0x20000) != 0 && (unsigned int)IsPathSharedW(String2, 0LL) )
      v20 |= 0x20000u;
  }
  if ( (*a4 & 0x10000) != 0 )
  {
    if ( (CFileExtension::_EnsureClassFlags((CFileExtension *)v117, 1, (((v123[1] & 0x37) - 49) & 0xFB) == 0) & 0x1000000) != 0
      || (*((_WORD *)v10 + 6) & 0x400) != 0
      && (ReparsePointTag = CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v117),
          ReparsePointTag == -2147483638 || ReparsePointTag == -1610612733 || ReparsePointTag == -1610612724) )
    {
      v20 |= 0x10000u;
    }
  }
  v29 = v20 & *a4;
  if ( (v29 & 0xB080013F) == 0 && (*a4 & 0xB0C50108) == 0 )
  {
    if ( !v29 && !(unsigned int)IsAppCompatModeEnabled(21LL) )
      v20 = 0;
    goto LABEL_61;
  }
  v113 = GUID_NULL;
  v30 = *((_BYTE *)v123 + 2);
  if ( v30 < 0 )
  {
    v96 = v125;
    v97 = ILFindHiddenIDOn(v125, -1091633149, 1);
    if ( v97 )
    {
      v113 = *(struct _GUID *)((char *)v97 + 8);
    }
    else
    {
      if ( !v96 || v96->mkid.cb <= 2u || v96->mkid.abID[0] != 31 )
        goto LABEL_61;
      v93 = (CCLSIDInfoCache *)v123;
      v113 = *(struct _GUID *)((char *)v123 + *v123 - 16);
    }
    goto LABEL_205;
  }
  v31 = (((v30 & 0x37) - 49) & 0xFB) == 0;
  LODWORD(v111) = v31;
  if ( v119 )
    goto LABEL_60;
  if ( v118 )
    goto LABEL_121;
  v46 = *(const unsigned __int16 *(__fastcall **)(CFileSysItemString *))(v117[0] + 16LL);
  if ( v46 == CFileSysItemString::Class )
    v47 = CFileSysItemString::Class((CFileSysItemString *)v117);
  else
    v47 = v46((CFileSysItemString *)v117);
  v49 = (unsigned __int8 *)v47;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v48, &FileClassStore_LookupFileClassInt_Start);
  v50 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v48);
  AcquireSRWLockShared(v50);
  if ( !VerifyFileClassTablesAreCurrent() )
    goto LABEL_136;
  v52 = (__int64 *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v51 = -1LL;
  do
    v53 = *(_WORD *)&v49[2 * v51++ + 2] == 0;
  while ( !v53 );
  v54 = *v52;
  v55 = 2 * v51 + 2;
  LODWORD(Size) = v55;
  v108 = (struct IAssociationArray *)v54;
  if ( !*(_QWORD *)(v54 + 16) )
    goto LABEL_136;
  v56 = *(_DWORD *)(v54 + 12);
  v57 = *(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))v54;
  LODWORD(v107) = v56;
  if ( v57 )
  {
    v58 = v57(v49, v55, v56);
    v59 = Size;
  }
  else
  {
    v98 = CalculateZobelHash(v49, v55);
    v58 = v98 % (unsigned int)v107;
  }
  v51 = v58;
  v60 = *(__int64 **)(*((_QWORD *)v108 + 2) + 8LL * v58);
  v107 = v60;
  if ( !v60 )
    goto LABEL_136;
  v51 = *((unsigned int *)v108 + 8);
  v112 = (LPVOID)v51;
  while ( v59 != *((_DWORD *)v60 + 2) )
  {
LABEL_135:
    v60 = (__int64 *)*v60;
    v107 = v60;
    if ( !v60 )
      goto LABEL_136;
  }
  v53 = memcmp_0(v49, (char *)v60 + v51, v59) == 0;
  v60 = v107;
  if ( !v53 )
  {
    v59 = Size;
    v51 = (__int64)v112;
    goto LABEL_135;
  }
  if ( v107 )
  {
    v51 = (__int64)v108;
    v61 = (int *)((char *)v107 + *((unsigned int *)v108 + 7));
    goto LABEL_117;
  }
LABEL_136:
  v61 = (int *)&unk_1806BE6A0;
LABEL_117:
  v62 = *v61;
  v63 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v51);
  ReleaseSRWLockShared(v63);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v64, &FileClassStore_LookupFileClassInt_Stop);
  v119 = v62;
  if ( !v62 )
  {
    v31 = (unsigned int)v111;
LABEL_121:
    if ( v31 )
    {
      v119 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v117[0] + 64LL))(v117, v31);
      v99 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v117[0] + 16LL))(v117);
      if ( (int)AssocCreateForDirectory(v99, 0, (__int64)&GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v108) >= 0 )
      {
        FlagsFromAssocArray = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v117, v108, v31);
        v119 |= FlagsFromAssocArray;
        v66 = v108;
LABEL_124:
        (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v66 + 16LL))(v66);
      }
    }
    else if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, struct IAssociationArray **))(v117[0] + 48LL))(
                v117,
                1LL,
                &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                &v111) >= 0 )
    {
      v65 = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v117, v111, 0);
      v66 = v111;
      v119 = v65;
      goto LABEL_124;
    }
    if ( !v118 )
    {
      v67 = v119;
      v68 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v117[0] + 16LL))(v117);
      _SetFileClassInt(v68, 0, v67);
    }
  }
LABEL_60:
  if ( (v119 & 0x400000) != 0 )
  {
    if ( (int)CFileSysItemString::_LookupFileClassKnownHandler((__int64)v117, 6u, &v113, 0LL) >= 0 )
    {
      v93 = (CCLSIDInfoCache *)(*(_QWORD *)&v113.Data1 - 0x4713945B43372ADALL);
      if ( *(_QWORD *)&v113.Data1 == 0x4713945B43372ADALL )
        v93 = (CCLSIDInfoCache *)(*(_QWORD *)v113.Data4 - 0x6FAE38B317D2DB82LL);
      v101 = v93 != 0LL;
LABEL_204:
      if ( !v101 )
        goto LABEL_61;
LABEL_205:
      v91 = v20 & 0xEF7FFEF7;
      v92 = *(_QWORD *)&v113.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
      if ( *(_QWORD *)&v113.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
        v92 = *(_QWORD *)v113.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
      if ( !v92 && (unsigned int)IsAppCompatModeEnabled(9LL) )
        v91 &= ~0x20000000u;
      v20 = CCLSIDInfoCache::GetAttribute(v93, &v113, 0x80000000, 0xB0C50108) & 0xB0C50108 | v91;
      CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)&g_clsidInfoCache, &v113, (struct CLSID_CACHE_ENTRY *)v115);
      if ( v116 )
      {
        v20 &= ~v116;
        *a4 &= ~v116;
      }
      if ( (*((_BYTE *)v10 + 12) & 0x10) == 0 && (unsigned int)IsAppCompatModeEnabled(9LL) )
        v20 &= ~0x20000000u;
      if ( (v20 & 0x30000000) == 0x20000000 && (SHGetObjectCompatFlags(0LL, &v113) & 0x10) != 0 )
        v20 |= 0x10000000u;
      goto LABEL_61;
    }
    if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, __int64 **))(v117[0] + 48LL))(
           v117,
           16LL,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v107) < 0 )
    {
      v101 = 0;
    }
    else
    {
      v101 = (*(int (__fastcall **)(__int64 *, __int64, _QWORD, struct _GUID *))(*v107 + 40))(
               v107,
               4653059LL,
               0LL,
               &v113) >= 0;
      (*(void (__fastcall **)(__int64 *))(*v107 + 16))(v107);
      if ( v101 )
      {
        v102 = &v113;
LABEL_271:
        CFileSysItemString::_SetFileClassKnownHandler((CFileSysItemString *)v117, 6u, (__int64)v102, 0);
        goto LABEL_204;
      }
    }
    v102 = (struct _GUID *)&xmmword_1805FFA98;
    goto LABEL_271;
  }
LABEL_61:
  if ( (*a4 & 0x80000000) != 0 && (v20 & 0x20000000) != 0 )
  {
    if ( (*((_WORD *)v10 + 6) & 0x400) != 0 )
    {
      v20 |= 0x80000000;
    }
    else if ( v20 >= 0
           && (int)CFSFolder::_Bind(v21, 0LL, *v109, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&Size) >= 0 )
    {
      v45 = 48;
      memset_0(&v105, 0, sizeof(v105));
      SHGetSetSettings(&v105, 1u, 0);
      if ( (*(_BYTE *)&v105 & 1) != 0 )
        v45 = 176;
      if ( !(*(unsigned int (__fastcall **)(size_t, _QWORD, _QWORD, const struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)Size + 32LL))(
              Size,
              0LL,
              v45,
              &v109) )
      {
        if ( !(*((unsigned int (__fastcall **)(const struct _ITEMIDLIST_RELATIVE **, __int64, LPVOID *))*v109 + 3))(
                v109,
                1LL,
                &v112) )
        {
          v20 |= 0x80000000;
          CoTaskMemFree(v112);
        }
        (*((void (__fastcall **)(const struct _ITEMIDLIST_RELATIVE **))*v109 + 2))(v109);
      }
      (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
    }
  }
  v32 = *a4;
  if ( (*a4 & 0x8000) != 0 && !CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v117) )
  {
    v81 = *((_WORD *)v10 + 6);
    if ( (v81 & 2) != 0 || (v81 & 0x1600) == 0x1600 )
      v20 |= 0x8000u;
  }
  if ( (v32 & 0x8000000) != 0
    && (((*((_BYTE *)v10 + 2) & 0x37) - 50) & 0xFB) == 0
    && (CFileSysItemString::ClassFlags((CFileSysItemString *)v117) & 0x500000) != 0 )
  {
    v20 |= 0x8000000u;
  }
  v33 = v122;
  v117[0] = &CFileSysItemString::`vftable';
  v122 = 0LL;
  if ( v33 )
  {
    v34 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*(_QWORD *)v33 + 16LL);
    if ( v34 == CFSFolder::Release )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v33 + 3) + 8LL))(*((_QWORD *)v33 + 3));
      v35 = (volatile signed __int32 *)*((_QWORD *)v33 + 3);
      v36 = *(__int64 (**)(void))(*(_QWORD *)v35 + 16LL);
      if ( (char *)v36 == (char *)CAggregatedUnknown::CUnkInner::Release )
      {
        v37 = v35 + 2;
        v38 = _InterlockedDecrement(v35 + 2);
        if ( !v38 )
        {
          lpMem = v35 - 2;
          if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*((_QWORD *)v35 - 1) + 40LL))(
                  v35 - 2,
                  v37) )
          {
            *v37 = 1000;
            v75 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)lpMem + 24LL);
            if ( v75 == CFSFolder::`vector deleting destructor' )
            {
              CFSFolder::~CFSFolder((CFSFolder *)lpMem);
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, (LPVOID)lpMem);
            }
            else if ( v75 == CNetFolder::`vector deleting destructor' )
            {
              *(_QWORD *)lpMem = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
              *((_QWORD *)lpMem + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)lpMem + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
              *((_QWORD *)lpMem + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
              *((_QWORD *)lpMem + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
              *((_QWORD *)lpMem + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
              *((_QWORD *)lpMem + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
              *((_QWORD *)lpMem + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
              *((_QWORD *)lpMem + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
              *((_QWORD *)lpMem + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
              *((_QWORD *)lpMem + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
              *((_QWORD *)lpMem + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
              *((_QWORD *)lpMem + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
              CoTaskMemFree(*((LPVOID *)lpMem + 18));
              CoTaskMemFree(*((LPVOID *)lpMem + 19));
              CoTaskMemFree(*((LPVOID *)lpMem + 21));
              CoTaskMemFree(*((LPVOID *)lpMem + 22));
              SHWeakReleaseInterface(lpMem + 12, lpMem + 34);
              v82 = *((_QWORD *)lpMem + 28);
              if ( v82 )
              {
                CComTaskThread<CCscComTaskContext>::TerminateThread(v82);
                CComTaskThread<CCscComTaskContext>::Release(*((char **)lpMem + 28));
                *((_QWORD *)lpMem + 28) = 0LL;
              }
              *((_QWORD *)lpMem + 24) = &CComTaskContext::`vftable';
              *((_QWORD *)lpMem + 4) = &CObjectWithSite::`vftable';
              v83 = *((_QWORD *)lpMem + 5);
              *((_QWORD *)lpMem + 5) = 0LL;
              if ( v83 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
              *(_QWORD *)lpMem = &CAggregatedUnknown::`vftable';
              v84 = GetProcessHeap();
              HeapFree(v84, 0, (LPVOID)lpMem);
            }
            else if ( v75 == CControlPanelFolder::`scalar deleting destructor' )
            {
              CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)lpMem, 1);
            }
            else
            {
              v75((CControlPanelFolder *)lpMem, 1);
            }
          }
        }
      }
      else
      {
        v38 = v36();
      }
      v39 = v38 - 1;
      if ( v39 && v39 == *((_DWORD *)v33 + 176) )
      {
        v89 = *(void (**)(void))(*((_QWORD *)v33 + 21) + 24LL);
        if ( (char *)v89 == (char *)CFSFolder::RemoveBackReferences )
          CFSFolder::RemoveBackReferences((CFSFolder *)(v33 + 42));
        else
          v89();
      }
      v40 = (volatile signed __int32 *)*((_QWORD *)v33 + 3);
      v34 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*(_QWORD *)v40 + 16LL);
      if ( v34 == CAggregatedUnknown::CUnkInner::Release )
      {
        v41 = v40 + 2;
        if ( _InterlockedExchangeAdd(v40 + 2, 0xFFFFFFFF) == 1 )
        {
          v77 = v40 - 2;
          if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*((_QWORD *)v40 - 1) + 40LL))(
                  v40 - 2,
                  v40 + 2) )
          {
            *v41 = 1000;
            v78 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v77 + 24LL);
            if ( v78 == CFSFolder::`vector deleting destructor' )
            {
              CFSFolder::~CFSFolder((CFSFolder *)v77);
              v79 = GetProcessHeap();
              HeapFree(v79, 0, (LPVOID)v77);
            }
            else if ( v78 == CNetFolder::`vector deleting destructor' )
            {
              v85 = (void *)*((_QWORD *)v77 + 18);
              *(_QWORD *)v77 = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
              *((_QWORD *)v77 + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v77 + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
              *((_QWORD *)v77 + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
              *((_QWORD *)v77 + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
              *((_QWORD *)v77 + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
              *((_QWORD *)v77 + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
              *((_QWORD *)v77 + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
              *((_QWORD *)v77 + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
              *((_QWORD *)v77 + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
              *((_QWORD *)v77 + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
              *((_QWORD *)v77 + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
              *((_QWORD *)v77 + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
              CoTaskMemFree(v85);
              CoTaskMemFree(*((LPVOID *)v77 + 19));
              CoTaskMemFree(*((LPVOID *)v77 + 21));
              CoTaskMemFree(*((LPVOID *)v77 + 22));
              SHWeakReleaseInterface(v77 + 12, v77 + 34);
              v86 = *((_QWORD *)v77 + 28);
              if ( v86 )
              {
                CComTaskThread<CCscComTaskContext>::TerminateThread(v86);
                CComTaskThread<CCscComTaskContext>::Release(*((char **)v77 + 28));
                *((_QWORD *)v77 + 28) = 0LL;
              }
              *((_QWORD *)v77 + 24) = &CComTaskContext::`vftable';
              *((_QWORD *)v77 + 4) = &CObjectWithSite::`vftable';
              v87 = *((_QWORD *)v77 + 5);
              *((_QWORD *)v77 + 5) = 0LL;
              if ( v87 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
              *(_QWORD *)v77 = &CAggregatedUnknown::`vftable';
              v88 = GetProcessHeap();
              HeapFree(v88, 0, (LPVOID)v77);
            }
            else if ( v78 == CControlPanelFolder::`scalar deleting destructor' )
            {
              CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)v77, 1);
            }
            else
            {
              v78((CControlPanelFolder *)v77, 1);
            }
          }
        }
        goto LABEL_72;
      }
    }
    else
    {
      v40 = v33;
    }
    v34((CAggregatedUnknown::CUnkInner *)v40);
  }
LABEL_72:
  v42 = v120;
  v120 = 0LL;
  if ( v42 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  v43 = v121;
  v121 = 0LL;
  if ( v43 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  v117[0] = &CFileExtension::`vftable';
  CoTaskMemFree((LPVOID)v117[1]);
  CoTaskMemFree((LPVOID)v117[2]);
LABEL_77:
  *a4 = v20;
  return 0LL;
}
