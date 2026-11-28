/*
 * XREFs of ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F330 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x180258248 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1800A98B4 (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180102510 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4 (-_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDL.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18014B164 (-FailForceReturn@@YAHJ@Z.c)
 *     ?_NeverHasHandler@@YA_NAEBU_GUID@@@Z @ 0x18016A2AC (-_NeverHasHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x18016D07C (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 *     ?_Class@CFileSysItemString@@IEAAPEBGH@Z @ 0x18017482C (-_Class@CFileSysItemString@@IEAAPEBGH@Z.c)
 *     ?_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAGS@@@Z @ 0x180176164 (-_SetFileClassKnownHandler@CFileSysItemString@@IEAAXW4KNOWNHANDLERTYPE@@AEBU_GUID@@W4HANDLERFLAG.c)
 *     AssocCreateForDirectory @ 0x1801765EC (AssocCreateForDirectory.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ?SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z @ 0x18019109C (-SHSkipJunctionBinding@@YAHPEAUIBindCtx@@PEBU_GUID@@@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     SHCreateRelatedItemFromIDList @ 0x1803091E0 (SHCreateRelatedItemFromIDList.c)
 *     SHQueryShellFolderValue @ 0x1803193A0 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall CFSFolder::_Bind(
        CFSFolder *this,
        struct IBindCtx *a2,
        ITEMIDLIST *a3,
        struct _GUID *a4,
        struct IUnknown **a5)
{
  void **v5; // r13
  CFSFolder *v6; // r14
  const ITEMIDLIST *v8; // r15
  struct IBindCtx *v9; // r10
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  USHORT cb; // ax
  const struct _ITEMIDLIST_RELATIVE *v13; // r12
  unsigned __int16 v14; // r11
  unsigned __int16 v15; // dx
  unsigned __int16 v16; // r9
  const struct _ITEMIDLIST_RELATIVE *v17; // rsi
  unsigned __int16 v18; // cx
  _BYTE *v19; // rax
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  USHORT v39; // ax
  const ITEMIDLIST *v40; // rcx
  const struct _ITEMIDLIST_RELATIVE *i; // r8
  unsigned __int16 *v42; // rsi
  char v43; // al
  int v44; // ebx
  unsigned int v45; // r14d
  const unsigned __int16 *(__fastcall *v46)(CFileSysItemString *); // rcx
  const unsigned __int16 *(__fastcall *v47)(CFileSysItemString *); // rax
  unsigned __int8 *v48; // rsi
  const unsigned __int16 *v49; // rax
  RTL_SRWLOCK *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v54; // rbx
  unsigned int v55; // r12d
  unsigned int v56; // eax
  __int64 *v57; // r14
  __int64 v58; // rax
  int *v59; // rax
  RTL_SRWLOCK *v60; // rax
  __int64 v61; // rcx
  unsigned int v62; // esi
  __int64 v63; // rax
  CFSFolder *v64; // rsi
  __int64 (__fastcall *v65)(CFSFolder *); // rax
  volatile signed __int32 *v66; // rcx
  __int64 (*v67)(void); // rax
  _DWORD *v68; // rbx
  signed __int32 v69; // r14d
  signed __int32 v70; // r14d
  volatile signed __int32 *v71; // rcx
  void (*v72)(void); // rax
  _DWORD *v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  int Folder; // esi
  int inited; // eax
  const struct _GUID *v84; // rcx
  __int64 v85; // r9
  __int64 v86; // rax
  _WORD *v87; // rax
  CControlPanelFolder *(__fastcall *v88)(CControlPanelFolder *, char); // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v90; // rsi
  CControlPanelFolder *(__fastcall *v91)(CControlPanelFolder *, char); // rax
  HANDLE v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  HANDLE v95; // rax
  void *v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  void (*v99)(void); // rax
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // rax
  const ITEMIDLIST *v103; // rcx
  int v104; // eax
  struct _ITEMIDLIST_ABSOLUTE *v105; // rbx
  unsigned __int64 v106; // rsi
  int v107; // eax
  const ITEMIDLIST *v108; // rbx
  const struct _HIDDENITEMID *v109; // rax
  GUID v110; // xmm0
  int Value; // ebx
  unsigned int v112; // eax
  unsigned int v113; // r11d
  unsigned __int16 *v114; // rax
  int FlagsFromAssocArray; // eax
  struct IAssociationArray *v116; // rcx
  int v117; // eax
  const unsigned __int16 *v118; // rax
  __int64 v119; // rcx
  int v120; // ebx
  CLSID *p_pclsid; // r8
  const unsigned __int16 *v122; // rax
  unsigned __int16 *v123; // rax
  int v124; // eax
  struct IAssociationArray *v125; // rcx
  int v126; // eax
  const unsigned __int16 *v127; // rax
  GUID v128; // xmm0
  const struct _ITEMIDLIST_RELATIVE *lpMem; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *lpMema; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v133[2]; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v134; // [rsp+4Ch] [rbp-B4h]
  struct IUnknown **v135; // [rsp+50h] [rbp-B0h]
  struct IAssociationArray *v136; // [rsp+58h] [rbp-A8h] BYREF
  struct IAssociationArray *v137; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v138; // [rsp+68h] [rbp-98h] BYREF
  struct IAssociationArray *v139; // [rsp+70h] [rbp-90h] BYREF
  struct IAssociationArray *v140; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v141; // [rsp+80h] [rbp-80h] BYREF
  void *ppv; // [rsp+88h] [rbp-78h] BYREF
  IShellFolder *psfRoot; // [rsp+90h] [rbp-70h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+98h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-60h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v146; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v147[3]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v148[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v149; // [rsp+E8h] [rbp-18h]
  int v150; // [rsp+2F4h] [rbp+1F4h]
  __int64 v151; // [rsp+300h] [rbp+200h]
  __int64 v152; // [rsp+308h] [rbp+208h]
  CFSFolder *v153; // [rsp+310h] [rbp+210h]
  unsigned __int16 *v154; // [rsp+318h] [rbp+218h]
  const ITEMIDLIST *v155; // [rsp+328h] [rbp+228h]
  void *Buf1; // [rsp+340h] [rbp+240h]
  char v157; // [rsp+348h] [rbp+248h]
  char v158; // [rsp+34Ch] [rbp+24Ch] BYREF
  _BYTE v159[528]; // [rsp+570h] [rbp+470h] BYREF

  v5 = (void **)a5;
  v6 = this;
  v135 = a5;
  v8 = a3;
  *a5 = 0LL;
  v9 = a2;
  v10 = (const struct _ITEMIDLIST_RELATIVE *)a3;
  v11 = (const struct _ITEMIDLIST_RELATIVE *)a3;
  if ( !a3 )
    return (unsigned int)-2147467259;
  cb = a3->mkid.cb;
  if ( a3->mkid.cb )
  {
    do
    {
      v11 = v10;
      v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v10 + cb);
      cb = *(_WORD *)v10;
    }
    while ( *(_WORD *)v10 );
  }
  lpMem = 0LL;
  v13 = 0LL;
  if ( v11 && *(_WORD *)v11 > 0xBu )
  {
    if ( (*((_BYTE *)v11 + 2) & 0x70) == 0x30 )
    {
      v13 = v11;
      lpMem = v11;
      goto LABEL_8;
    }
    if ( *(_DWORD *)((char *)v11 + 6) != 1179862595 )
      goto LABEL_8;
    v106 = *((unsigned __int16 *)v11 + 2);
    v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v11 + 10);
    lpMem = (const struct _ITEMIDLIST_RELATIVE *)((char *)v11 + 10);
    if ( v106 <= (unsigned __int64)*(unsigned __int16 *)v11 - 4 )
    {
      if ( IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v11 + 10), v106) )
      {
        v107 = UShortAdd(*(_WORD *)v13, 6u, v133);
        v9 = a2;
        if ( v107 >= 0 && (_WORD)v106 == v133[0] )
          goto LABEL_8;
      }
      else
      {
        v9 = a2;
      }
    }
    v13 = 0LL;
    lpMem = 0LL;
  }
LABEL_8:
  if ( !v13 )
    return (unsigned int)-2147467259;
  v14 = *(_WORD *)v13;
  if ( *(_WORD *)v13 < 0xEu )
    return (unsigned int)-2147467259;
  if ( !v11 )
    goto LABEL_221;
  v15 = *(_WORD *)v11;
  if ( !*(_WORD *)v11 )
    goto LABEL_221;
  a3 = 0LL;
  v16 = *(_WORD *)((char *)v11 + v15 - 2);
  v17 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v11 + v15);
  if ( v16 )
  {
    if ( (unsigned __int64)v16 + 8 < v15 )
    {
      v18 = *(_WORD *)((char *)v11 + v16);
      a3 = (ITEMIDLIST *)((char *)v11 + v16);
      if ( v18 < 8u || HIWORD(*(_DWORD *)((char *)&a3[1].mkid.cb + 1)) != 0xBEEF || v16 + v18 > v15 )
        a3 = 0LL;
    }
    v9 = a2;
  }
  if ( a3 )
  {
    while ( *(_DWORD *)((char *)&a3[1].mkid.cb + 1) != -1091633148 )
    {
      a3 = (ITEMIDLIST *)ILNextHidden((const struct _HIDDENITEMID *)a3, v17);
      if ( !a3 )
        goto LABEL_221;
    }
  }
  else
  {
LABEL_221:
    if ( (*((_BYTE *)v13 + 2) & 0x34) == 0x34 )
    {
      v22 = (unsigned int)UnalignedStringCbLengthW(
                            (const unsigned __int16 *)v13 + 7,
                            v14 - 14,
                            (unsigned __int64 *)&a3->mkid.cb);
      goto LABEL_27;
    }
  }
  v19 = (char *)v13 + 14;
  v20 = v14 - 14;
  v21 = v20;
  if ( v13 == (const struct _ITEMIDLIST_RELATIVE *)-14LL )
    goto LABEL_223;
  if ( (unsigned __int64)v20 > 0x7FFFFFFF )
    goto LABEL_223;
  v22 = 0LL;
  if ( v14 == 14 )
    goto LABEL_223;
  while ( *v19 )
  {
    ++v19;
    if ( !--v21 )
      goto LABEL_223;
  }
  if ( !v21 )
LABEL_223:
    v22 = 2147942487LL;
LABEL_27:
  if ( (int)v22 < 0 )
    return (unsigned int)-2147467259;
  v23 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_ICachedPrivateProfile.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_ICachedPrivateProfile.Data1 )
    v23 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_ICachedPrivateProfile.Data4;
  if ( !v23 )
  {
    if ( (((*((_BYTE *)v13 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      Folder = -2147467259;
    }
    else
    {
      Folder = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _BYTE *, __int64))(*((_QWORD *)v6 + 39) + 72LL))(
                 (__int64)v6 + 312,
                 v8,
                 v159,
                 260LL);
      if ( Folder >= 0 )
      {
        inited = SHGetCachedPrivateProfile((__int64)v159, 0x100000u, a5);
        goto LABEL_143;
      }
    }
    goto LABEL_147;
  }
  v24 = *(_QWORD *)&IID_IDelegateItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IDelegateItem.Data1 == *(_QWORD *)&a4->Data1 )
    v24 = *(_QWORD *)IID_IDelegateItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v24 )
    goto LABEL_285;
  v25 = *(_QWORD *)&IID_IIdentityName.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IIdentityName.Data1 == *(_QWORD *)&a4->Data1 )
    v25 = *(_QWORD *)IID_IIdentityName.Data4 - *(_QWORD *)a4->Data4;
  if ( !v25 )
  {
LABEL_285:
    v103 = (const ITEMIDLIST *)*((_QWORD *)v6 + 55);
    if ( v103 )
    {
      if ( *((_BYTE *)v6 + 540) )
      {
        v146 = 0LL;
        v104 = SHILCombine(v103, v8, &v146);
        v105 = v146;
        Folder = v104;
        if ( v104 >= 0 )
          Folder = SHCreateRelatedItemFromIDList(v146, a4, a5);
        CoTaskMemFree(v105);
LABEL_144:
        if ( Folder >= 0 )
          return (unsigned int)Folder;
        goto LABEL_147;
      }
    }
  }
  v26 = *(_QWORD *)&IID_IPropertyStoreCache.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreCache.Data1 == *(_QWORD *)&a4->Data1 )
    v26 = *(_QWORD *)IID_IPropertyStoreCache.Data4 - *(_QWORD *)a4->Data4;
  if ( !v26 )
    goto LABEL_127;
  v27 = *(_QWORD *)&IID_IUri.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IUri.Data1 == *(_QWORD *)&a4->Data1 )
    v27 = *(_QWORD *)IID_IUri.Data4 - *(_QWORD *)a4->Data4;
  if ( !v27 )
    goto LABEL_127;
  v28 = *(_QWORD *)&IID_IBrowserFrameOptions.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IBrowserFrameOptions.Data1 == *(_QWORD *)&a4->Data1 )
    v28 = *(_QWORD *)IID_IBrowserFrameOptions.Data4 - *(_QWORD *)a4->Data4;
  if ( !v28 )
    goto LABEL_127;
  v29 = *(_QWORD *)&IID_IViewStateIdentityItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IViewStateIdentityItem.Data1 == *(_QWORD *)&a4->Data1 )
    v29 = *(_QWORD *)IID_IViewStateIdentityItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v29 )
    goto LABEL_127;
  v30 = *(_QWORD *)&IID_IInterruptItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IInterruptItem.Data1 == *(_QWORD *)&a4->Data1 )
    v30 = *(_QWORD *)IID_IInterruptItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v30 )
    goto LABEL_127;
  v31 = *(_QWORD *)&IID_IPreviewItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPreviewItem.Data1 == *(_QWORD *)&a4->Data1 )
    v31 = *(_QWORD *)IID_IPreviewItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v31 )
    goto LABEL_127;
  v32 = *(_QWORD *)&IID_IEnumAssocHandlers.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IEnumAssocHandlers.Data1 == *(_QWORD *)&a4->Data1 )
    v32 = *(_QWORD *)IID_IEnumAssocHandlers.Data4 - *(_QWORD *)a4->Data4;
  if ( !v32 )
    goto LABEL_127;
  v33 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a4->Data1 )
    v33 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a4->Data4;
  if ( !v33 )
    goto LABEL_127;
  v34 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
    v34 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
  if ( !v34 )
    goto LABEL_127;
  v35 = *(_QWORD *)&IID_IStream.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_IStream.Data1 == *(_QWORD *)&a4->Data1 )
    v35 = *(_QWORD *)IID_IStream.Data4 - *(_QWORD *)a4->Data4;
  if ( !v35 )
    goto LABEL_127;
  v36 = *(_QWORD *)&IID_ILibraryDescription.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_ILibraryDescription.Data1 == *(_QWORD *)&a4->Data1 )
    v36 = *(_QWORD *)IID_ILibraryDescription.Data4 - *(_QWORD *)a4->Data4;
  if ( !v36 )
    goto LABEL_127;
  v37 = *(_QWORD *)&IID_ISharingHandler.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_ISharingHandler.Data1 == *(_QWORD *)&a4->Data1 )
    v37 = *(_QWORD *)IID_ISharingHandler.Data4 - *(_QWORD *)a4->Data4;
  if ( !v37 )
    goto LABEL_127;
  v38 = *(_QWORD *)&IID_ILocallyCachedItem.Data1 - *(_QWORD *)&a4->Data1;
  if ( *(_QWORD *)&IID_ILocallyCachedItem.Data1 == *(_QWORD *)&a4->Data1 )
    v38 = *(_QWORD *)IID_ILocallyCachedItem.Data4 - *(_QWORD *)a4->Data4;
  if ( !v38 )
    goto LABEL_127;
  v134 = 0;
  if ( v9 )
  {
    v147[0] = 16LL;
    v147[1] = 0LL;
    if ( ((int (__fastcall *)(struct IBindCtx *, _QWORD *, __int64, GUID *))v9->lpVtbl->GetBindOptions)(
           v9,
           v147,
           v22,
           &GUID_000214e6_0000_0000_c000_000000000046) >= 0
      && HIDWORD(v147[0]) == 2 )
    {
      goto LABEL_127;
    }
  }
  v39 = v8->mkid.cb;
  v40 = v8;
  for ( i = (const struct _ITEMIDLIST_RELATIVE *)v8; v40->mkid.cb; v39 = v40->mkid.cb )
  {
    i = (const struct _ITEMIDLIST_RELATIVE *)v40;
    v40 = (const ITEMIDLIST *)((char *)v40 + v39);
  }
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v148, v6, i, v13);
  LODWORD(v146) = 0;
  v42 = v154;
  pclsid = GUID_NULL;
  v43 = *((_BYTE *)v154 + 2);
  if ( v43 < 0 )
  {
    v108 = v155;
    v109 = ILFindHiddenIDOn(v155, -1091633149, 1);
    if ( v109 )
    {
      v110 = *(GUID *)((char *)v109 + 8);
    }
    else
    {
      if ( !v108 || v108->mkid.cb <= 2u || v108->mkid.abID[0] != 31 )
        goto LABEL_109;
      v110 = *(GUID *)((char *)v42 + *v42 - 16);
    }
LABEL_270:
    pclsid = v110;
LABEL_200:
    v102 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data1;
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data1 )
      v102 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_85bbd920_42a0_1069_a2e4_08002b30309d.Data4;
    if ( v102 )
      goto LABEL_275;
    v128 = GUID_86747ac0_42a0_1069_a2e6_08002b30309d;
LABEL_274:
    pclsid = v128;
LABEL_275:
    v134 = SHSkipJunctionBinding(a2, &pclsid) == 0;
    goto LABEL_112;
  }
  v44 = v150;
  v45 = (((v43 & 0x37) - 49) & 0xFB) == 0;
  LODWORD(v136) = v45;
  if ( !v150 )
  {
    if ( v149 )
      goto LABEL_239;
    v46 = CFileSysItemString::Class;
    v47 = *(const unsigned __int16 *(__fastcall **)(CFileSysItemString *))(v148[0] + 16LL);
    if ( v47 == CFileSysItemString::Class )
    {
      v48 = (unsigned __int8 *)Buf1;
      if ( Buf1 )
      {
LABEL_87:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          TemplateEventDescriptor((__int64)v46, &FileClassStore_LookupFileClassInt_Start);
        v50 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v46);
        AcquireSRWLockShared(v50);
        if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable() )
        {
          if ( *(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
          {
            if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 3
              || (Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS),
                  Value == *(_DWORD *)Global_WindowsStorage_lProcessClassCount()) )
            {
              v52 = Global_WindowsStorage_Untyped_pFileClassCacheTable();
              v51 = -1LL;
              while ( *(_WORD *)&v48[2 * v51++ + 2] != 0 )
                ;
              v54 = *(_QWORD *)v52;
              v55 = 2 * v51 + 2;
              if ( *(_QWORD *)(*(_QWORD *)v52 + 16LL) )
              {
                if ( *(_QWORD *)v54 )
                {
                  v56 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))v54)(
                          v48,
                          v55,
                          *(unsigned int *)(v54 + 12));
                }
                else
                {
                  v112 = CalculateZobelHash(v48, v55);
                  v56 = v112 % v113;
                }
                v51 = v56;
                v57 = *(__int64 **)(*(_QWORD *)(v54 + 16) + 8LL * v56);
                if ( v57 )
                {
                  v58 = *(unsigned int *)(v54 + 32);
                  do
                  {
                    if ( v55 == *((_DWORD *)v57 + 2) )
                    {
                      if ( !memcmp_0(v48, (char *)v57 + v58, v55) )
                      {
                        v59 = (int *)((char *)v57 + *(unsigned int *)(v54 + 28));
                        goto LABEL_102;
                      }
                      v58 = *(unsigned int *)(v54 + 32);
                    }
                    v57 = (__int64 *)*v57;
                  }
                  while ( v57 );
                }
              }
            }
          }
        }
        v59 = (int *)&unk_1806BE6A0;
LABEL_102:
        v44 = *v59;
        v60 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v51);
        ReleaseSRWLockShared(v60);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          TemplateEventDescriptor(v61, &FileClassStore_LookupFileClassInt_Stop);
        v150 = v44;
        if ( v44 )
          goto LABEL_105;
        v45 = (unsigned int)v136;
LABEL_239:
        if ( v45 )
        {
          v150 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v148[0] + 64LL))(v148, v45);
          v114 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v148[0] + 16LL))(v148);
          if ( (int)AssocCreateForDirectory(v114, 0, (__int64)&GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v136) < 0 )
            goto LABEL_245;
          FlagsFromAssocArray = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v148, v136, v45);
          v150 |= FlagsFromAssocArray;
          v116 = v136;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, struct IAssociationArray **))(v148[0] + 48LL))(
                 v148,
                 1LL,
                 &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                 &v137) < 0 )
            goto LABEL_245;
          v117 = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v148, v137, 0);
          v116 = v137;
          v150 = v117;
        }
        (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v116 + 16LL))(v116);
LABEL_245:
        v44 = v150;
        if ( !v149 )
        {
          v118 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v148[0] + 16LL))(v148);
          _SetFileClassInt(v118, 0, v44);
          v44 = v150;
        }
LABEL_105:
        v42 = v154;
        goto LABEL_106;
      }
      if ( (v157 & 8) != 0 )
      {
        v48 = (unsigned __int8 *)&v158;
        goto LABEL_87;
      }
      v49 = CFileSysItemString::_Class((CFileSysItemString *)v148, v150 + 1);
    }
    else
    {
      v49 = v47((CFileSysItemString *)v148);
    }
    v48 = (unsigned __int8 *)v49;
    goto LABEL_87;
  }
LABEL_106:
  if ( (v44 & 0x400000) == 0 )
  {
    v62 = (((v42[1] & 0x37) - 49) & 0xFB) == 0;
    if ( v44
      || !v149
      && (v122 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v148[0] + 16LL))(v148),
          v150 = _LookupFileClassInt(v122, 0),
          (v44 = v150) != 0) )
    {
LABEL_108:
      v13 = lpMem;
      v6 = this;
      if ( (v44 & 0x100000) == 0 )
        goto LABEL_109;
      v110 = GUID_e7e4bc40_e76a_11ce_a9bb_00aa004ae837;
      goto LABEL_270;
    }
    if ( v62 )
    {
      v150 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(v148[0] + 64LL))(v148, v62);
      v123 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v148[0] + 16LL))(v148);
      if ( (int)AssocCreateForDirectory(v123, 0, (__int64)&GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &v139) < 0 )
        goto LABEL_267;
      v124 = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v148, v139, v62);
      v150 |= v124;
      v125 = v139;
    }
    else
    {
      if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, struct IAssociationArray **))(v148[0] + 48LL))(
             v148,
             1LL,
             &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
             &v140) < 0 )
        goto LABEL_267;
      v126 = CFileExtension::_GetFlagsFromAssocArray((CFileExtension *)v148, v140, 0);
      v125 = v140;
      v150 = v126;
    }
    (*(void (__fastcall **)(struct IAssociationArray *))(*(_QWORD *)v125 + 16LL))(v125);
LABEL_267:
    v44 = v150;
    if ( !v149 )
    {
      v127 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(v148[0] + 16LL))(v148);
      _SetFileClassInt(v127, 0, v44);
      v44 = v150;
    }
    goto LABEL_108;
  }
  if ( (int)CFileSysItemString::_LookupFileClassKnownHandler((__int64)v148, 6u, &pclsid, 0LL) < 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD *, __int64, GUID *, __int64 *))(v148[0] + 48LL))(
           v148,
           16LL,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v138) < 0 )
    {
      v120 = (int)v146;
    }
    else
    {
      v120 = (*(int (__fastcall **)(__int64, __int64, _QWORD, CLSID *))(*(_QWORD *)v138 + 40LL))(
               v138,
               4653059LL,
               0LL,
               &pclsid) >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      if ( v120 )
      {
        p_pclsid = &pclsid;
LABEL_256:
        CFileSysItemString::_SetFileClassKnownHandler((CFileSysItemString *)v148, 6u, (__int64)p_pclsid, 0);
        goto LABEL_257;
      }
    }
    p_pclsid = (CLSID *)&xmmword_1805FFA98;
    goto LABEL_256;
  }
  v119 = *(_QWORD *)&pclsid.Data1 - 0x4713945B43372ADALL;
  if ( *(_QWORD *)&pclsid.Data1 == 0x4713945B43372ADALL )
    v119 = *(_QWORD *)pclsid.Data4 - 0x6FAE38B317D2DB82LL;
  v120 = v119 != 0;
LABEL_257:
  v13 = lpMem;
  v6 = this;
  if ( v120 )
    goto LABEL_200;
LABEL_109:
  v63 = *(_QWORD *)&GUID_NULL.Data1 - *((_QWORD *)v6 + 60);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *((_QWORD *)v6 + 60) )
    v63 = *(_QWORD *)GUID_NULL.Data4 - *((_QWORD *)v6 + 61);
  if ( v63 )
  {
    v128 = (GUID)*((_OWORD *)v6 + 30);
    goto LABEL_274;
  }
LABEL_112:
  v64 = v153;
  v148[0] = &CFileSysItemString::`vftable';
  v153 = 0LL;
  if ( !v64 )
    goto LABEL_121;
  v65 = *(__int64 (__fastcall **)(CFSFolder *))(*(_QWORD *)v64 + 16LL);
  if ( v65 == CFSFolder::Release )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v64 + 3) + 8LL))(*((_QWORD *)v64 + 3));
    v66 = (volatile signed __int32 *)*((_QWORD *)v64 + 3);
    v67 = *(__int64 (**)(void))(*(_QWORD *)v66 + 16LL);
    if ( (char *)v67 == (char *)CAggregatedUnknown::CUnkInner::Release )
    {
      v68 = v66 + 2;
      v69 = _InterlockedDecrement(v66 + 2);
      if ( !v69 )
      {
        lpMema = v66 - 2;
        if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*((_QWORD *)v66 - 1) + 40LL))(
                v66 - 2,
                v68) )
        {
          *v68 = 1000;
          v88 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)lpMema + 24LL);
          if ( v88 == CFSFolder::`vector deleting destructor' )
          {
            CFSFolder::~CFSFolder((CFSFolder *)lpMema);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, (LPVOID)lpMema);
          }
          else if ( v88 == CNetFolder::`vector deleting destructor' )
          {
            *(_QWORD *)lpMema = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
            *((_QWORD *)lpMema + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
            *((_QWORD *)lpMema + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
            *((_QWORD *)lpMema + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
            *((_QWORD *)lpMema + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
            *((_QWORD *)lpMema + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
            *((_QWORD *)lpMema + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
            *((_QWORD *)lpMema + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
            *((_QWORD *)lpMema + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
            *((_QWORD *)lpMema + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
            *((_QWORD *)lpMema + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
            *((_QWORD *)lpMema + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
            *((_QWORD *)lpMema + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
            CoTaskMemFree(*((LPVOID *)lpMema + 18));
            CoTaskMemFree(*((LPVOID *)lpMema + 19));
            CoTaskMemFree(*((LPVOID *)lpMema + 21));
            CoTaskMemFree(*((LPVOID *)lpMema + 22));
            SHWeakReleaseInterface(lpMema + 12, lpMema + 34);
            v93 = *((_QWORD *)lpMema + 28);
            if ( v93 )
            {
              CComTaskThread<CCscComTaskContext>::TerminateThread(v93);
              CComTaskThread<CCscComTaskContext>::Release(*((char **)lpMema + 28));
              *((_QWORD *)lpMema + 28) = 0LL;
            }
            *((_QWORD *)lpMema + 24) = &CComTaskContext::`vftable';
            *((_QWORD *)lpMema + 4) = &CObjectWithSite::`vftable';
            v94 = *((_QWORD *)lpMema + 5);
            *((_QWORD *)lpMema + 5) = 0LL;
            if ( v94 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
            *(_QWORD *)lpMema = &CAggregatedUnknown::`vftable';
            v95 = GetProcessHeap();
            HeapFree(v95, 0, (LPVOID)lpMema);
          }
          else if ( v88 == CControlPanelFolder::`scalar deleting destructor' )
          {
            CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)lpMema, 1);
          }
          else
          {
            v88((CControlPanelFolder *)lpMema, 1);
          }
        }
      }
    }
    else
    {
      v69 = v67();
    }
    v70 = v69 - 1;
    if ( v70 && v70 == *((_DWORD *)v64 + 176) )
    {
      v99 = *(void (**)(void))(*((_QWORD *)v64 + 21) + 24LL);
      if ( (char *)v99 == (char *)CFSFolder::RemoveBackReferences )
        CFSFolder::RemoveBackReferences((CFSFolder *)((char *)v64 + 168));
      else
        v99();
    }
    v71 = (volatile signed __int32 *)*((_QWORD *)v64 + 3);
    v72 = *(void (**)(void))(*(_QWORD *)v71 + 16LL);
    if ( (char *)v72 == (char *)CAggregatedUnknown::CUnkInner::Release )
    {
      v73 = v71 + 2;
      if ( _InterlockedExchangeAdd(v71 + 2, 0xFFFFFFFF) != 1 )
        goto LABEL_120;
      v90 = v71 - 2;
      if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*((_QWORD *)v71 - 1)
                                                                                                + 40LL))(
             v71 - 2,
             v71 + 2) )
      {
        goto LABEL_120;
      }
      *v73 = 1000;
      v91 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v90 + 24LL);
      if ( v91 == CFSFolder::`vector deleting destructor' )
      {
        CFSFolder::~CFSFolder((CFSFolder *)v90);
      }
      else
      {
        if ( v91 != CNetFolder::`vector deleting destructor' )
        {
          if ( v91 == CControlPanelFolder::`scalar deleting destructor' )
            CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)v90, 1);
          else
            v91((CControlPanelFolder *)v90, 1);
          goto LABEL_120;
        }
        v96 = (void *)*((_QWORD *)v90 + 18);
        *(_QWORD *)v90 = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
        *((_QWORD *)v90 + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v90 + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
        *((_QWORD *)v90 + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
        *((_QWORD *)v90 + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
        *((_QWORD *)v90 + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
        *((_QWORD *)v90 + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
        *((_QWORD *)v90 + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
        *((_QWORD *)v90 + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
        *((_QWORD *)v90 + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
        *((_QWORD *)v90 + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
        *((_QWORD *)v90 + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
        *((_QWORD *)v90 + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
        CoTaskMemFree(v96);
        CoTaskMemFree(*((LPVOID *)v90 + 19));
        CoTaskMemFree(*((LPVOID *)v90 + 21));
        CoTaskMemFree(*((LPVOID *)v90 + 22));
        SHWeakReleaseInterface(v90 + 12, v90 + 34);
        v97 = *((_QWORD *)v90 + 28);
        if ( v97 )
        {
          CComTaskThread<CCscComTaskContext>::TerminateThread(v97);
          CComTaskThread<CCscComTaskContext>::Release(*((char **)v90 + 28));
          *((_QWORD *)v90 + 28) = 0LL;
        }
        *((_QWORD *)v90 + 24) = &CComTaskContext::`vftable';
        *((_QWORD *)v90 + 4) = &CObjectWithSite::`vftable';
        v98 = *((_QWORD *)v90 + 5);
        *((_QWORD *)v90 + 5) = 0LL;
        if ( v98 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
        *(_QWORD *)v90 = &CAggregatedUnknown::`vftable';
      }
      v92 = GetProcessHeap();
      HeapFree(v92, 0, (LPVOID)v90);
    }
    else
    {
      v72();
    }
LABEL_120:
    v6 = this;
    goto LABEL_121;
  }
  v65(v64);
LABEL_121:
  v74 = v151;
  v151 = 0LL;
  if ( v74 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
  v75 = v152;
  v152 = 0LL;
  if ( v75 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
  v148[0] = &CFileExtension::`vftable';
  CoTaskMemFree((LPVOID)v148[1]);
  CoTaskMemFree((LPVOID)v148[2]);
  if ( !v134 )
  {
    v5 = (void **)v135;
LABEL_127:
    v76 = *((_BYTE *)v13 + 2) & 0x37;
    if ( (((_BYTE)v76 - 48) & 0xFA) != 0 || (_BYTE)v76 == 52 )
      goto LABEL_146;
    v77 = *(_QWORD *)&IID_IPropertySetStorage.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IPropertySetStorage.Data1 == *(_QWORD *)&a4->Data1 )
      v77 = *(_QWORD *)IID_IPropertySetStorage.Data4 - *(_QWORD *)a4->Data4;
    if ( !v77 )
      goto LABEL_146;
    v78 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a4->Data1 )
      v78 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a4->Data4;
    if ( !v78 )
      goto LABEL_146;
    v79 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
      v79 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
    if ( !v79 )
      goto LABEL_146;
    v80 = *(_QWORD *)&IID_INamedPropertyStore.Data1 - *(_QWORD *)&a4->Data1;
    if ( *(_QWORD *)&IID_INamedPropertyStore.Data1 == *(_QWORD *)&a4->Data1 )
      v80 = *(_QWORD *)IID_INamedPropertyStore.Data4 - *(_QWORD *)a4->Data4;
    if ( v80 )
    {
      Folder = CFSFolder_CreateFolder(v76, 0LL, (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop, 0LL, a4, v5);
      if ( Folder >= 0 )
      {
LABEL_142:
        inited = CFSFolder::_InitFolder(v6, a2, (const struct _ITEMIDLIST_RELATIVE *)v8, (struct IUnknown **)v5);
LABEL_143:
        Folder = inited;
        goto LABEL_144;
      }
    }
    else
    {
LABEL_146:
      Folder = -2147467259;
    }
LABEL_147:
    if ( !(unsigned int)FailForceReturn(Folder) && !_NeverHasHandler(a4) )
    {
      if ( (((*((_BYTE *)v13 + 2) & 0x37) - 49) & 0xFB) != 0 )
        goto LABEL_286;
      if ( !(unsigned __int8)_NeverProvided(v84) )
      {
        v86 = *(_QWORD *)&IID_ILocationDescription.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_ILocationDescription.Data1 == *(_QWORD *)&a4->Data1 )
          v86 = *(_QWORD *)IID_ILocationDescription.Data4 - *(_QWORD *)a4->Data4;
        if ( v86 )
        {
LABEL_286:
          if ( v8->mkid.cb && (v87 = (USHORT *)((char *)&v8->mkid.cb + v8->mkid.cb)) != 0LL && *v87 )
          {
            Folder = (**(__int64 (__fastcall ***)(CFSFolder *, __int64, IShellFolder **))v6)(v6, v85, &psfRoot);
            if ( Folder >= 0 )
            {
              Folder = SHBindToFolderIDListParent(
                         psfRoot,
                         v8,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         &ppv,
                         &ppidlLast);
              if ( Folder >= 0 )
              {
                Folder = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)ppv + 40LL))(
                           ppv,
                           ppidlLast,
                           a2,
                           a4,
                           v5);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
            }
          }
          else
          {
            return (unsigned int)CFSFolder::_BindToChild(v6, a2, (const struct _ITEMID_CHILD *)v8, v13, a4, v5);
          }
        }
      }
    }
    return (unsigned int)Folder;
  }
  v100 = SHExtCoCreateInstance(&pclsid, 0LL, 0x401u, 0, &GUID_000214e6_0000_0000_c000_000000000046, &v141);
  v5 = (void **)v135;
  Folder = v100;
  if ( v100 < 0 )
    goto LABEL_287;
  Folder = (**(__int64 (__fastcall ***)(LPVOID, struct _GUID *, struct IUnknown **))v141)(v141, a4, v135);
  if ( Folder >= 0 )
    Folder = CFSFolder::_InitFolder(v6, a2, (const struct _ITEMIDLIST_RELATIVE *)v8, (struct IUnknown **)v5);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v141 + 16LL))(v141);
  if ( Folder < 0 )
  {
LABEL_287:
    if ( Folder == -2147467262
      || (((*((_BYTE *)v13 + 2) & 0x37) - 49) & 0xFB) != 0
      || (unsigned int)SHQueryShellFolderValue(&pclsid) )
    {
      goto LABEL_144;
    }
    Folder = CFSFolder_CreateFolder(v101, 0LL, (const struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop, 0LL, a4, v5);
    if ( Folder >= 0 )
      goto LABEL_142;
    goto LABEL_147;
  }
  return (unsigned int)Folder;
}
