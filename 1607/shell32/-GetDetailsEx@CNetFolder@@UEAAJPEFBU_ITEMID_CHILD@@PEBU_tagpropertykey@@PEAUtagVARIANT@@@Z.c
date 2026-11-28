/*
 * XREFs of ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x180093DE0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ShellConstructMessageStringW @ 0x18011B5BC (ShellConstructMessageStringW.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     SHGetUIObjectOfItem @ 0x1801240B8 (SHGetUIObjectOfItem.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1801439D8 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     ?_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016A77C (-_GetPathForShare@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z @ 0x18016AA8C (-_GetNetResource@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAU_NETRESOURCEW@@I@Z.c)
 *     ?_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z @ 0x18016ACAC (-_MapResourceDisplayTypeToCLSID@CNetFolder@@AEAAJIPEAU_GUID@@@Z.c)
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18017EAC4 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184DB4 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180186688 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     ?_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z @ 0x180195AEC (-_IsSyncProperty@CNetFolder@@CA_NAEBU_tagpropertykey@@@Z.c)
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019F7C0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180258708 (-_GetDisplayName@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1802AEA3C (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     SHGetComputerDisplayName @ 0x1802E25B0 (SHGetComputerDisplayName.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803D3F40 (-GetEncryptionIdentitiesForNetworkPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803D5478 (-_GetSyncProperty@CNetFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@.c)
 */

__int64 __fastcall CNetFolder::GetDetailsEx(
        CNetFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CControlPanelCategoryFolder *v7; // r11
  int AssocAt; // ebx
  CNetFolder *v9; // r9
  unsigned int *v10; // r8
  CControlPanelCategoryFolder *v11; // r15
  CFSFolder *v12; // r10
  int v13; // r12d
  unsigned int v14; // esi
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // esi
  DWORD pid; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  CNetFolder *v22; // rcx
  int (*v23)(CNetFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *); // rax
  int DisplayNameOf; // eax
  BSTR v25; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  const unsigned __int16 *p_pstr; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // r11
  __int64 v40; // rcx
  __int64 v41; // r9
  CControlPanelCategoryFolder *v42; // r11
  __int64 v43; // rcx
  CNetFolder *v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r9
  CControlPanelCategoryFolder *v47; // r11
  __int64 v48; // rcx
  __int64 v49; // r9
  CControlPanelCategoryFolder *v50; // r11
  const struct _tagpropertykey *v51; // rcx
  __int64 v52; // r11
  __int64 v53; // rcx
  __int64 v54; // r11
  __int64 v55; // rcx
  BOOL IsUNCServerShareW; // eax
  SHORT v57; // ax
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  void *QuadPart; // rcx
  bool v68; // cf
  char v69; // cl
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  unsigned int v73; // r9d
  LONG v74; // r9d
  __int64 v75; // rcx
  ULONGLONG v76; // rcx
  int v77; // eax
  LONGLONG v78; // rcx
  char *v79; // r8
  unsigned int v80; // edx
  int v81; // eax
  unsigned __int16 *v82; // rax
  const unsigned __int16 *v83; // rax
  unsigned __int16 *v84; // rdi
  CControlPanelCategoryFolder *v85; // rcx
  unsigned int *v86; // r8
  CCscPropHelper *v87; // rcx
  unsigned int *v88; // r9
  CControlPanelCategoryFolder *v89; // rcx
  int v90; // eax
  SHORT v91; // ax
  int PathForShare; // eax
  struct tagPROPVARIANT *v93; // r8
  LPDWORD lpMaximumComponentLength; // [rsp+20h] [rbp-E0h]
  unsigned int v95[2]; // [rsp+40h] [rbp-C0h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID FreeBytesAvailableToCaller; // [rsp+50h] [rbp-B0h] BYREF
  int v98; // [rsp+60h] [rbp-A0h]
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  STRRET pstr; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v103[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  struct _NETRESOURCEW pv[44]; // [rsp+6C0h] [rbp+5C0h] BYREF

  *(_QWORD *)v95 = this;
  v7 = this;
  AssocAt = -2147467263;
  if ( !a2 || *(_WORD *)a2 < 3u || (*((_BYTE *)a2 + 2) & 0x70) != 0x40 )
    return (unsigned int)AssocAt;
  v9 = (CNetFolder *)((char *)this - 48);
  v10 = off_1805B47E0;
  AssocAt = -2147467259;
  v11 = 0LL;
  TotalNumberOfBytes.QuadPart = (ULONGLONG)this - 48;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  if ( this != (CNetFolder *)48 )
    v12 = this;
  v15 = 0;
  memset(&pvar, 0, sizeof(pvar));
  do
  {
    if ( v15 >= 0x14 )
      break;
    v16 = *(_QWORD *)&off_1805B47E0[8 * v15];
    if ( a3->pid == *(_DWORD *)(v16 + 16) )
    {
      v27 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)v16;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)v16 )
        v27 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)(v16 + 8);
      if ( !v27 )
      {
        AssocAt = 0;
        v14 = v15;
      }
    }
    ++v15;
  }
  while ( AssocAt < 0 );
  if ( AssocAt >= 0 )
  {
    *(_QWORD *)&FreeBytesAvailableToCaller.Data1 = 0LL;
    AssocAt = SHGetUIObjectOfItem(
                v12,
                a2,
                0LL,
                &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                (void **)&FreeBytesAvailableToCaller);
    if ( AssocAt >= 0 )
    {
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      AssocAt = _GetAssocAt(
                  *(struct IQueryAssociations **)&FreeBytesAvailableToCaller.Data1,
                  v14,
                  (unsigned __int16 **)&TotalNumberOfFreeBytes);
      if ( AssocAt >= 0 )
        AssocAt = InitPropVariantFromStringEx((unsigned __int16 *)TotalNumberOfFreeBytes.QuadPart, 8LL, &pvar);
      QuadPart = (void *)TotalNumberOfFreeBytes.QuadPart;
      TotalNumberOfFreeBytes.QuadPart = 0LL;
      CoTaskMemFree(QuadPart);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&FreeBytesAvailableToCaller);
    v7 = *(CControlPanelCategoryFolder **)v95;
    v9 = (CNetFolder *)TotalNumberOfBytes.QuadPart;
  }
  v17 = 1;
  if ( AssocAt >= 0 )
  {
    AssocAt = StealVariantFromPropVariant(&pvar, a4);
    PropVariantClear(&pvar);
    v7 = *(CControlPanelCategoryFolder **)v95;
    v13 = 1;
    v9 = (CNetFolder *)TotalNumberOfBytes.QuadPart;
    if ( AssocAt >= 0 )
      return (unsigned int)AssocAt;
  }
  if ( v13 )
    return (unsigned int)AssocAt;
  pid = a3->pid;
  if ( pid == PKEY_NetworkResource.pid )
  {
    v10 = (unsigned int *)(*(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_NetworkResource.fmtid.Data1);
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_NetworkResource.fmtid.Data1 )
      v10 = (unsigned int *)(*(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_NetworkResource.fmtid.Data4);
    if ( !v10 )
    {
      AssocAt = CNetFolder::_GetNetResource(v9, a2, pv);
      if ( AssocAt >= 0 )
      {
        AssocAt = InitVariantFromBuffer(pv, 0x850u, a4);
        if ( AssocAt >= 0 )
        {
          v31 = *(_QWORD **)(a4->llVal + 16);
          v32 = v31[2];
          if ( v32 )
            v31[2] = (char *)v31 + v32 - (_QWORD)pv;
          v33 = v31[3];
          if ( v33 )
            v31[3] = (char *)v31 + v33 - (_QWORD)pv;
          v34 = v31[4];
          if ( v34 )
            v31[4] = (char *)v31 + v34 - (_QWORD)pv;
          v35 = v31[5];
          if ( v35 )
            v31[5] = (char *)v31 + v35 - (_QWORD)pv;
        }
      }
      return (unsigned int)AssocAt;
    }
  }
  if ( pid == 10 )
  {
    v19 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Volume_IsRoot.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Volume_IsRoot.fmtid.Data1 )
      v19 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Volume_IsRoot.fmtid.Data4;
    if ( !v19 )
    {
      if ( !v9 )
        v7 = 0LL;
      AssocAt = DisplayNameOfW(v7, a2, 0x8000LL, pszBuf, 0x104u);
      if ( AssocAt >= 0 )
      {
        IsUNCServerShareW = PathIsUNCServerShareW(pszBuf);
        a4->vt = 11;
        if ( IsUNCServerShareW )
          v57 = -1;
        else
          v57 = 0;
        a4->iVal = v57;
      }
      return (unsigned int)AssocAt;
    }
  }
  if ( pid == 2 )
  {
    v58 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_DescriptionID.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_DescriptionID.fmtid.Data1 )
      v58 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_DescriptionID.fmtid.Data4;
    if ( !v58 )
      goto LABEL_119;
  }
  if ( pid == 36 )
  {
    v59 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_StorageSystemType;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_StorageSystemType )
      v59 = *(_QWORD *)a3->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v59 )
    {
LABEL_119:
      v68 = *(_WORD *)a2 < 3u;
      *(_QWORD *)&FreeBytesAvailableToCaller.Data1 = 0LL;
      *(_QWORD *)FreeBytesAvailableToCaller.Data4 = 0LL;
      v98 = 0;
      if ( v68 )
        v69 = 0;
      else
        v69 = *((_BYTE *)a2 + 2);
      v70 = (v69 & 0x7F) - 65;
      if ( v70 )
      {
        v71 = v70 - 1;
        if ( v71 )
        {
          v72 = v71 - 1;
          if ( v72 )
          {
            if ( v72 == 4 )
              v73 = 16;
            else
              v73 = 17;
          }
          else
          {
            v73 = 15;
          }
        }
        else
        {
          v73 = 14;
        }
      }
      else
      {
        v73 = 13;
      }
      FreeBytesAvailableToCaller.Data1 = v73;
      if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DescriptionID) )
        return (unsigned int)InitVariantFromBuffer(&FreeBytesAvailableToCaller, 0x14u, a4);
      a4->lVal = v74;
      a4->vt = 19;
      return 0;
    }
  }
  if ( pid == 6 )
  {
    v36 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_NamespaceCLSID.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_NamespaceCLSID.fmtid.Data1 )
      v36 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_NamespaceCLSID.fmtid.Data4;
    if ( !v36 )
    {
      if ( !(unsigned int)CNetFolder::_MapResourceDisplayTypeToCLSID(
                            0LL,
                            *((_BYTE *)a2 + 2) & 0xF,
                            &FreeBytesAvailableToCaller) )
        return (unsigned int)InitVariantFromBuffer(&FreeBytesAvailableToCaller, v37 + 16, a4);
      return (unsigned int)AssocAt;
    }
    v60 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
      v60 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
    if ( !v60 )
    {
      if ( !CNetFolder::_CopyComment(a2, pszBuf, (unsigned int)v10) )
        return (unsigned int)AssocAt;
      goto LABEL_176;
    }
  }
  if ( pid == 10 )
  {
    v20 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v20 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( !v20 )
      goto LABEL_28;
  }
  if ( pid == 30 )
  {
    v61 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
      v61 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
    if ( !v61 )
    {
LABEL_28:
      if ( pid != 10 )
        goto LABEL_140;
      v21 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v21 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( v21 )
LABEL_140:
        v17 = 0x8000;
      pszBuf[0] = 0;
      v22 = 0LL;
      if ( v9 )
        v22 = v7;
      v23 = *(int (**)(CNetFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(*(_QWORD *)v22 + 88LL);
      if ( v23 == CNetFolder::GetDisplayNameOf )
        DisplayNameOf = CNetFolder::GetDisplayNameOf(v22, a2, v17, &pstr);
      else
        DisplayNameOf = ((__int64 (__fastcall *)(CNetFolder *, const struct _ITEMID_CHILD *, _QWORD, STRRET *))v23)(
                          v22,
                          a2,
                          v17,
                          &pstr);
      AssocAt = DisplayNameOf;
      if ( DisplayNameOf < 0 )
        return (unsigned int)AssocAt;
      AssocAt = StrRetToBufW(&pstr, (LPCITEMIDLIST)a2, pszBuf, 0x104u);
      if ( AssocAt < 0 )
        return (unsigned int)AssocAt;
      a4->vt = 8;
      v25 = SysAllocString(pszBuf);
      a4->llVal = (LONGLONG)v25;
      if ( !v25 )
      {
        AssocAt = -2147024882;
        *(_QWORD *)&a4->vt = 0LL;
        a4->llVal = 0LL;
        a4->pRecInfo = 0LL;
        return (unsigned int)AssocAt;
      }
      return 0;
    }
  }
  if ( pid == 3 )
  {
    v62 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Capacity.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Capacity.fmtid.Data1 )
      v62 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Capacity.fmtid.Data4;
    if ( !v62 )
      goto LABEL_148;
  }
  if ( pid == 2 )
  {
    v63 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FreeSpace.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FreeSpace.fmtid.Data1 )
      v63 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FreeSpace.fmtid.Data4;
    if ( !v63 )
      goto LABEL_148;
  }
  if ( pid == 5 )
  {
    v64 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_PercentFull.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_PercentFull.fmtid.Data1 )
      v64 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_PercentFull.fmtid.Data4;
    if ( !v64 )
    {
LABEL_148:
      AssocAt = CNetFolder::_GetPathForShare(v9, a2, (char *)pszBuf);
      if ( AssocAt < 0 )
        return (unsigned int)AssocAt;
      if ( !GetDiskFreeSpaceExW(
              pszBuf,
              (PULARGE_INTEGER)&FreeBytesAvailableToCaller,
              &TotalNumberOfBytes,
              &TotalNumberOfFreeBytes) )
      {
        AssocAt = ResultFromKnownLastError();
        if ( AssocAt < 0 )
          return (unsigned int)AssocAt;
      }
      if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_PercentFull) )
      {
        if ( TotalNumberOfBytes.QuadPart )
          v76 = 100
              * (TotalNumberOfBytes.QuadPart - *(_QWORD *)&FreeBytesAvailableToCaller.Data1)
              / TotalNumberOfBytes.QuadPart;
        else
          LODWORD(v76) = 0;
        a4->lVal = v76;
        a4->vt = 19;
      }
      else
      {
        v77 = operator==(v75, (__int64)&PKEY_Capacity);
        v78 = *(_QWORD *)&FreeBytesAvailableToCaller.Data1;
        if ( v77 )
          v78 = TotalNumberOfBytes.QuadPart;
        a4->llVal = v78;
        a4->vt = 21;
      }
      return 0;
    }
  }
  if ( pid == 4 )
  {
    v65 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1 )
      v65 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemTypeText.fmtid.Data4;
    if ( !v65 )
    {
      LoadStringW(g_hinst, (*((_BYTE *)a2 + 2) & 0xF) + 33008, (LPWSTR)pv, 1024);
      p_pstr = (const unsigned __int16 *)pv;
      return (unsigned int)InitVariantFromString(p_pstr, a4);
    }
    v66 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Volume_FileSystem.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Volume_FileSystem.fmtid.Data1 )
      v66 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Volume_FileSystem.fmtid.Data4;
    if ( !v66 )
    {
      AssocAt = CNetFolder::_GetPathForShare(v9, a2, (char *)pszBuf);
      if ( AssocAt < 0 )
        return (unsigned int)AssocAt;
      PathCchAddBackslash(pszBuf, 0x104uLL);
      if ( !GetVolumeInformationW(pszBuf, 0LL, 0, 0LL, 0LL, 0LL, (LPWSTR)&pstr, 0x104u) )
      {
        AssocAt = ResultFromKnownLastError();
        if ( AssocAt < 0 )
          return (unsigned int)AssocAt;
      }
      p_pstr = (const unsigned __int16 *)&pstr;
      return (unsigned int)InitVariantFromString(p_pstr, a4);
    }
  }
  if ( pid == 31 )
  {
    v28 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_NetworkProvider;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_NetworkProvider )
      v28 = *(_QWORD *)a3->fmtid.Data4 + 0x2FE726B03FFF294BLL;
    if ( !v28 )
    {
      LOWORD(pstr.uType) = 0;
      if ( !CNetFolder::_CopyProviderName(a2, (unsigned __int16 *)&pstr, PKEY_ItemNameDisplay.fmtid.Data1) )
      {
        v79 = *(char **)(TotalNumberOfBytes.QuadPart + 168);
        if ( v79 )
          StringCchCopyW((char *)&pstr, 260LL, v79);
      }
      if ( !LOWORD(pstr.uType) )
        return (unsigned int)AssocAt;
      p_pstr = (const unsigned __int16 *)&pstr;
      return (unsigned int)InitVariantFromString(p_pstr, a4);
    }
  }
  if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_ItemFolderPathDisplayNarrow) )
  {
    v80 = 0;
    if ( *(_DWORD *)(v39 + 136) == 2 )
      v80 = 0x8000;
    v81 = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(v39 + 104), v80, pszBuf, 0x104u, 0LL);
LABEL_175:
    AssocAt = v81;
    if ( v81 < 0 )
      return (unsigned int)AssocAt;
LABEL_176:
    p_pstr = pszBuf;
    return (unsigned int)InitVariantFromString(p_pstr, a4);
  }
  if ( (unsigned int)operator==(v38, (__int64)&PKEY_ItemPathDisplayNarrow) )
  {
    if ( v41 )
      v11 = v42;
    v81 = DisplayNameOfW(v11, a2, 0LL, pszBuf, 0x104u);
    goto LABEL_175;
  }
  if ( (unsigned int)operator==(v40, (__int64)&PKEY_NetworkPlacesDefaultName) )
  {
    AssocAt = CNetFolder::_GetDisplayName(v44, a2, pszBuf, (unsigned int)v44);
    if ( AssocAt < 0 )
      return (unsigned int)AssocAt;
    if ( *((char *)a2 + 2) < 0 )
    {
      AssocAt = SHGetNameAndFlagsW(
                  *(LPCITEMIDLIST *)(*(_QWORD *)v95 + 104LL),
                  0xC000u,
                  (unsigned __int16 *)&pstr,
                  0x104u,
                  0LL);
      if ( AssocAt >= 0 )
      {
        v82 = (unsigned __int16 *)SkipServerSlashes((const unsigned __int16 *)&pstr);
        LODWORD(lpMaximumComponentLength) = 260;
        AssocAt = SHGetComputerDisplayName(v82, 0LL, (unsigned __int64)lpMaximumComponentLength);
        if ( AssocAt >= 0 )
        {
          v83 = (const unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 4257LL, v103, pszBuf);
          v84 = (unsigned __int16 *)v83;
          if ( v83 )
          {
            AssocAt = InitVariantFromString(v83, a4);
            LocalFree(v84);
          }
          else
          {
            return (unsigned int)-2147024882;
          }
        }
      }
      return (unsigned int)AssocAt;
    }
    goto LABEL_176;
  }
  if ( (unsigned int)operator==(v43, (__int64)&PKEY_OfflineStatus) )
  {
    v85 = 0LL;
    if ( v46 )
      v85 = v47;
    AssocAt = DisplayNameOfW(v85, a2, 0x8000LL, v103, 0x104u);
    if ( AssocAt < 0 )
      return (unsigned int)AssocAt;
    v86 = v95;
    v87 = (CCscPropHelper *)(*(_QWORD *)v95 + 144LL);
    v88 = 0LL;
    goto LABEL_192;
  }
  if ( (unsigned int)operator==(v45, (__int64)&PKEY_OfflineAvailability) )
  {
    v89 = 0LL;
    if ( v49 )
      v89 = v50;
    AssocAt = DisplayNameOfW(v89, a2, 0x8000LL, v103, 0x104u);
    if ( AssocAt < 0 )
      return (unsigned int)AssocAt;
    v88 = v95;
    v87 = (CCscPropHelper *)(*(_QWORD *)v95 + 144LL);
    v86 = 0LL;
LABEL_192:
    AssocAt = CCscPropHelper::Query(v87, v103, v86, v88);
    if ( AssocAt < 0 )
      return (unsigned int)AssocAt;
    a4->vt = 19;
    a4->lVal = v95[0];
    return 0;
  }
  if ( (unsigned int)operator==(v48, (__int64)&PKEY_Shell_IsDavResource) )
  {
    v90 = *(_DWORD *)(v52 + 140);
    a4->vt = 11;
    if ( v90 )
      v91 = -1;
    else
      v91 = 0;
    a4->iVal = v91;
    return 0;
  }
  if ( CNetFolder::_IsSyncProperty(v51) )
  {
    pvar.vt = 0;
    AssocAt = CNetFolder::_GetSyncProperty((CNetFolder *)(v54 - 48), a2, a3, &pvar);
    if ( AssocAt < 0 )
      goto LABEL_205;
    goto LABEL_204;
  }
  if ( (unsigned int)operator==(v53, (__int64)&PKEY_StorageProviderId) )
    return (unsigned int)InitVariantFromString(L"network", a4);
  if ( (unsigned int)operator==(v55, (__int64)&PKEY_Security_AllowedEnterpriseDataProtectionIdentities) )
  {
    PathForShare = CNetFolder::_GetPathForShare((CNetFolder *)TotalNumberOfBytes.QuadPart, a2, (char *)v103);
    AssocAt = PathForShare;
    if ( PathForShare >= 0 )
    {
      pvar.vt = 0;
      AssocAt = EdpHelpers::GetEncryptionIdentitiesForNetworkPath((EdpHelpers *)v103, &pvar.vt, v93);
      if ( AssocAt < 0 )
      {
LABEL_205:
        PropVariantClear(&pvar);
        return (unsigned int)AssocAt;
      }
LABEL_204:
      AssocAt = StealVariantFromPropVariant(&pvar, a4);
      goto LABEL_205;
    }
  }
  return (unsigned int)AssocAt;
}
