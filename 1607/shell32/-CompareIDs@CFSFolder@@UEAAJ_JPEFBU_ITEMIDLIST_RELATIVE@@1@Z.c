/*
 * XREFs of ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0
 * Callers:
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DD0D0 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18007D36C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180102510 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 *     ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x18016F230 (-RemoveBackReferences@CFSFolder@@UEAAJXZ.c)
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsSimple@CFileSysItemString@@QEBAHXZ @ 0x1801747A0 (-IsSimple@CFileSysItemString@@QEBAHXZ.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x1801754A4 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x180175500 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x180186AC0 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ.c)
 *     ?Release@?$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ @ 0x180186B9C (-Release@-$CComTaskThread@VCCscComTaskContext@@@@QEAAKXZ.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?_ustrcmp@@YAHPEBG0H@Z @ 0x1802A0364 (-_ustrcmp@@YAHPEBG0H@Z.c)
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x18043DF00 (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x18043DF9C (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 */

int __fastcall CFSFolder::CompareIDs(
        struct IShellFolder2 *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  struct IShellFolder2 *v4; // rdi
  const struct _ITEMIDLIST_RELATIVE *v6; // r12
  int v8; // r10d
  char *v9; // rbx
  char *v10; // r14
  unsigned __int16 v11; // r11
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r9
  const struct _ITEMIDLIST_RELATIVE *v14; // rsi
  unsigned __int16 v15; // cx
  _BYTE *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  const struct _ITEMIDLIST_RELATIVE *v20; // rbx
  const struct _ITEMIDLIST_RELATIVE *v21; // rcx
  unsigned __int16 v22; // r11
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // r9
  const struct _ITEMIDLIST_RELATIVE *v25; // rsi
  unsigned __int16 v26; // cx
  _BYTE *v27; // rax
  int v28; // ecx
  __int64 v29; // rdx
  int result; // eax
  char v31; // al
  struct IShellFolder2 *v32; // r14
  __int64 v33; // r13
  CFSFolder *v34; // rcx
  const struct _HIDDENITEMID *v35; // r8
  const struct IDFOLDER *v36; // rsi
  int v37; // esi
  int v38; // ecx
  int v39; // esi
  const WCHAR *v40; // rbx
  const WCHAR *v41; // rax
  int v42; // eax
  int IsSimple; // eax
  int v44; // r8d
  const WCHAR *v45; // r13
  int v46; // eax
  unsigned __int16 v47; // ax
  volatile signed __int32 *v48; // r13
  __int64 (__fastcall *v49)(CAggregatedUnknown::CUnkInner *); // rax
  volatile signed __int32 *v50; // rcx
  __int64 (*v51)(void); // rax
  _DWORD *v52; // rbx
  signed __int32 v53; // esi
  signed __int32 v54; // esi
  volatile signed __int32 *v55; // rcx
  _DWORD *v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rcx
  CFSFolder *v59; // r13
  __int64 (__fastcall *v60)(CFSFolder *); // rax
  volatile signed __int32 *v61; // rcx
  __int64 (*v62)(void); // rax
  _DWORD *v63; // rbx
  signed __int32 v64; // esi
  signed __int32 v65; // esi
  volatile signed __int32 *v66; // rcx
  void (*v67)(void); // rax
  _DWORD *v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // rcx
  CNetFolder *v71; // rax
  int v72; // ebx
  CControlPanelFolder *(__fastcall *v73)(CControlPanelFolder *, char); // r8
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v75; // rsi
  CFSFolder *(__fastcall *v76)(CFSFolder *, char); // rax
  HANDLE v77; // rax
  CControlPanelFolder *(__fastcall *v78)(CControlPanelFolder *, char); // rax
  HANDLE v79; // rax
  volatile signed __int32 *v80; // rsi
  CControlPanelFolder *(__fastcall *v81)(CControlPanelFolder *, char); // rax
  HANDLE v82; // rax
  __int64 v83; // rcx
  HANDLE v84; // rax
  void *v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  HANDLE v88; // rax
  void *v89; // rcx
  __int64 v90; // rcx
  void (*v91)(void); // rax
  void (*v92)(void); // rax
  const CHAR *v93; // rbx
  const CHAR *v94; // rax
  unsigned __int64 v95; // rsi
  int v96; // eax
  unsigned __int64 v97; // rsi
  const WCHAR *v98; // rbx
  const WCHAR *v99; // rax
  const WCHAR *v100; // rbx
  const WCHAR *v101; // rax
  int v102; // r8d
  struct IDFOLDER *v103; // rdi
  struct IDFOLDER *v104; // rbx
  CFSFolder *v105; // rcx
  const struct IDFOLDER *psz1; // [rsp+38h] [rbp-C8h]
  const WCHAR *psz1a; // [rsp+38h] [rbp-C8h]
  WCHAR *psz1b; // [rsp+38h] [rbp-C8h]
  WCHAR *psz1c; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v110[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v111; // [rsp+44h] [rbp-BCh] BYREF
  struct IShellFolder2 *v112; // [rsp+48h] [rbp-B8h]
  const struct IDFOLDER *v113; // [rsp+50h] [rbp-B0h]
  struct IDFOLDER *v114; // [rsp+58h] [rbp-A8h]
  struct IDFOLDER *v115; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v116; // [rsp+68h] [rbp-98h]
  _QWORD v117[70]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v118; // [rsp+2A0h] [rbp+1A0h]
  __int64 v119; // [rsp+2A8h] [rbp+1A8h]
  volatile signed __int32 *v120; // [rsp+2B0h] [rbp+1B0h]
  __int64 v121; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v122[70]; // [rsp+510h] [rbp+410h] BYREF
  __int64 v123; // [rsp+740h] [rbp+640h]
  __int64 v124; // [rsp+748h] [rbp+648h]
  CFSFolder *v125; // [rsp+750h] [rbp+650h]
  __int64 v126; // [rsp+760h] [rbp+660h]

  v4 = 0LL;
  v116 = a2;
  v112 = this;
  v6 = (const struct _ITEMIDLIST_RELATIVE *)a3;
  v8 = -2147024809;
  v9 = 0LL;
  if ( !a3 || *(_WORD *)a3 <= 0xBu )
    goto LABEL_5;
  if ( (*(_BYTE *)(a3 + 2) & 0x70) == 0x30 )
  {
    v9 = (char *)a3;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(a3 + 6) != 1179862595 )
    goto LABEL_5;
  v95 = *(unsigned __int16 *)(a3 + 4);
  v9 = (char *)(a3 + 10);
  if ( v95 > (unsigned __int64)*(unsigned __int16 *)a3 - 4 )
  {
LABEL_180:
    v9 = 0LL;
    goto LABEL_5;
  }
  if ( !IDListContainerIsConsistent((LPCITEMIDLIST)(a3 + 10), *(unsigned __int16 *)(a3 + 4)) )
  {
    v8 = -2147024809;
    goto LABEL_180;
  }
  v96 = UShortAdd(*(_WORD *)v9, 6u, v110);
  v8 = -2147024809;
  if ( v96 < 0 || (_WORD)v95 != v110[0] )
    goto LABEL_180;
LABEL_5:
  v115 = 0LL;
  v10 = 0LL;
  if ( !v9 )
    goto LABEL_25;
  v11 = *(_WORD *)v9;
  if ( *(_WORD *)v9 < 0xEu )
    goto LABEL_25;
  if ( v6 )
  {
    v12 = *(_WORD *)v6;
    if ( *(_WORD *)v6 )
    {
      a3 = 0LL;
      v13 = *(_WORD *)((char *)v6 + v12 - 2);
      v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v12);
      if ( v13 )
      {
        if ( (unsigned __int64)v13 + 8 < v12 )
        {
          v15 = *(_WORD *)((char *)v6 + v13);
          a3 = (unsigned __int64)v6 + v13;
          if ( v15 < 8u || HIWORD(*(_DWORD *)(a3 + 4)) != 0xBEEF || v13 + v15 > v12 )
            a3 = 0LL;
        }
        v8 = -2147024809;
      }
      if ( a3 )
      {
        while ( *(_DWORD *)(a3 + 4) != -1091633148 )
        {
          a3 = (unsigned __int64)ILNextHidden((const struct _HIDDENITEMID *)a3, v14);
          if ( !a3 )
            goto LABEL_183;
        }
        goto LABEL_17;
      }
    }
  }
LABEL_183:
  if ( (v9[2] & 0x34) != 0x34 )
  {
LABEL_17:
    v16 = v9 + 14;
    v17 = v11 - 14;
    v18 = v17;
    if ( v9 == (char *)-14LL || (unsigned __int64)v17 > 0x7FFFFFFF || (v19 = 0, !v18) )
    {
LABEL_185:
      v19 = v8;
    }
    else
    {
      while ( *v16 )
      {
        ++v16;
        if ( !--v18 )
          goto LABEL_185;
      }
    }
    goto LABEL_23;
  }
  v19 = UnalignedStringCbLengthW((const unsigned __int16 *)v9 + 7, v11 - 14, (unsigned __int64 *)a3);
LABEL_23:
  if ( v19 >= 0 )
  {
    v10 = v9;
    v115 = (struct IDFOLDER *)v9;
  }
LABEL_25:
  v20 = 0LL;
  if ( a4 && *(_WORD *)a4 > 0xBu )
  {
    if ( (*((_BYTE *)a4 + 2) & 0x70) == 0x30 )
    {
      v20 = a4;
    }
    else if ( *(_DWORD *)((char *)a4 + 6) == 1179862595 )
    {
      v97 = *((unsigned __int16 *)a4 + 2);
      v20 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a4 + 10);
      if ( v97 > (unsigned __int64)*(unsigned __int16 *)a4 - 4
        || !IDListContainerIsConsistent((LPCITEMIDLIST)((char *)a4 + 10), *((unsigned __int16 *)a4 + 2))
        || (int)UShortAdd(*(_WORD *)v20, 6u, &v111) < 0
        || (_WORD)v97 != v111 )
      {
        v20 = 0LL;
      }
    }
  }
  v21 = 0LL;
  v114 = 0LL;
  if ( !v20 || (v22 = *(_WORD *)v20, *(_WORD *)v20 < 0xEu) )
  {
    result = -2147024809;
    goto LABEL_50;
  }
  if ( a4 )
  {
    v23 = *(_WORD *)a4;
    if ( *(_WORD *)a4 )
    {
      a3 = 0LL;
      v24 = *(_WORD *)((char *)a4 + v23 - 2);
      v25 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a4 + v23);
      if ( v24 )
      {
        if ( (unsigned __int64)v24 + 8 < v23 )
        {
          v26 = *(_WORD *)((char *)a4 + v24);
          a3 = (unsigned __int64)a4 + v24;
          if ( v26 < 8u || HIWORD(*(_DWORD *)(a3 + 4)) != 0xBEEF || v24 + v26 > v23 )
            a3 = 0LL;
        }
      }
      if ( a3 )
      {
        while ( *(_DWORD *)(a3 + 4) != -1091633148 )
        {
          a3 = (unsigned __int64)ILNextHidden((const struct _HIDDENITEMID *)a3, v25);
          if ( !a3 )
            goto LABEL_194;
        }
        goto LABEL_40;
      }
    }
  }
LABEL_194:
  if ( (*((_BYTE *)v20 + 2) & 0x34) != 0x34 )
  {
LABEL_40:
    v27 = (char *)v20 + 14;
    v28 = v22 - 14;
    v29 = v28;
    if ( v20 == (const struct _ITEMIDLIST_RELATIVE *)-14LL )
      goto LABEL_196;
    if ( (unsigned __int64)v28 > 0x7FFFFFFF )
      goto LABEL_196;
    a3 = 0LL;
    if ( v22 == 14 )
      goto LABEL_196;
    while ( *v27 )
    {
      ++v27;
      if ( !--v29 )
        goto LABEL_196;
    }
    if ( !v29 )
    {
LABEL_196:
      result = -2147024809;
      a3 = 2147942487LL;
    }
    else
    {
      result = -2147024809;
    }
    goto LABEL_48;
  }
  a3 = (unsigned int)UnalignedStringCbLengthW((const unsigned __int16 *)v20 + 7, v22 - 14, (unsigned __int64 *)a3);
  result = -2147024809;
LABEL_48:
  if ( (a3 & 0x80000000) != 0LL )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = v20;
    v114 = v20;
  }
LABEL_50:
  if ( !v10 || !v21 )
    return result;
  if ( (((*((_DWORD *)v10 + 1) + 1) & 0xFFFFFFFE) != 0 || *((_WORD *)v10 + 4))
    && (((*((_DWORD *)v21 + 1) + 1) & 0xFFFFFFFE) != 0 || *((_WORD *)v21 + 4)) )
  {
    v31 = *((_BYTE *)v21 + 2);
    if ( (((v10[2] & 0x37) - 49) & 0xFB) != 0 )
    {
      if ( (((v31 & 0x37) - 49) & 0xFB) == 0 )
        return 1;
    }
    else if ( (((v31 & 0x37) - 49) & 0xFB) != 0 )
    {
      return 0xFFFF;
    }
  }
  if ( !(_WORD)a2 )
  {
    v32 = v112;
    v33 = (a2 >> 28) & 1;
    psz1 = CFSFolder::_IsValidID(v21, v6, (const struct _HIDDENITEMID *)a3);
    v113 = CFSFolder::_IsValidID(v34, a4, v35);
    v36 = v113;
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v122, (struct CFSFolder *)&v32[-6], v6, psz1);
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v117, (struct CFSFolder *)&v32[-6], a4, v36);
    if ( v121 && *(_WORD *)(v121 + 2) >= 8u )
      v37 = *(_DWORD *)(v121 + 38);
    else
      v37 = 0;
    if ( v126 && *(_WORD *)(v126 + 2) >= 8u )
      v38 = *(_DWORD *)(v126 + 38);
    else
      v38 = 0;
    v39 = v37 - v38;
    if ( !v39 )
    {
      v40 = CFileSysItemString::FSName((CFileSysItemString *)v117);
      v41 = CFileSysItemString::FSName((CFileSysItemString *)v122);
      v42 = CompareStringOrdinal(v41, -1, v40, -1, 1);
      v39 = v42 - 2;
      if ( v42 != 2 )
      {
        CFileSysItemString::IsSimple((CFileSysItemString *)v117);
        IsSimple = CFileSysItemString::IsSimple((CFileSysItemString *)v122);
        if ( IsSimple != v44 )
        {
          if ( (*((_BYTE *)psz1 + 2) & 0x34) == 0x34 )
          {
            if ( (*((_BYTE *)v113 + 2) & 0x34) == 0x34 )
            {
              v98 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v117);
              v99 = (const WCHAR *)CFileSysItemString::AltName((CFileSysItemString *)v122);
              if ( !lstrcmpiW(v99, v98) )
                goto LABEL_102;
            }
          }
          else if ( (*((_BYTE *)v113 + 2) & 0x34) != 0x34 )
          {
            v93 = CFileSysItemString::AltName((CFileSysItemString *)v117);
            v94 = CFileSysItemString::AltName((CFileSysItemString *)v122);
            if ( !lstrcmpiA(v94, v93) )
              goto LABEL_102;
          }
        }
        if ( !(_DWORD)v33 )
        {
          v45 = (const WCHAR *)CFileSysItemString::UIName(v117, 1LL);
          psz1a = (const WCHAR *)CFileSysItemString::UIName(v122, 1LL);
          v46 = SHRestricted(REST_NOSTRCMPLOGICAL) ? StrCmpIW(psz1a, v45) : StrCmpLogicalW(psz1a, v45);
          if ( v46
            || (v100 = (const WCHAR *)CFileSysItemString::UIName(v117, 1LL),
                v101 = (const WCHAR *)CFileSysItemString::UIName(v122, 1LL),
                (v46 = _ustrcmp(v101, v100, v102)) != 0) )
          {
            v39 = v46;
          }
        }
      }
    }
    if ( v39 < 0 )
    {
      v47 = -1;
      goto LABEL_73;
    }
    if ( v39 > 0 )
    {
      v47 = 1;
LABEL_73:
      v48 = v120;
      LODWORD(v113) = v47;
      v117[0] = &CFileSysItemString::`vftable';
      v120 = 0LL;
      if ( !v48 )
        goto LABEL_81;
      v49 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*(_QWORD *)v48 + 16LL);
      if ( v49 == CFSFolder::Release )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v48 + 3) + 8LL))(*((_QWORD *)v48 + 3));
        v50 = (volatile signed __int32 *)*((_QWORD *)v48 + 3);
        v51 = *(__int64 (**)(void))(*(_QWORD *)v50 + 16LL);
        if ( (char *)v51 == (char *)CAggregatedUnknown::CUnkInner::Release )
        {
          v52 = v50 + 2;
          v53 = _InterlockedDecrement(v50 + 2);
          if ( !v53 )
          {
            psz1b = (WCHAR *)(v50 - 2);
            if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*((_QWORD *)v50 - 1) + 40LL))(
                    v50 - 2,
                    v52) )
            {
              *v52 = 1000;
              v73 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)psz1b + 24LL);
              if ( v73 == CFSFolder::`vector deleting destructor' )
              {
                CFSFolder::~CFSFolder((CFSFolder *)psz1b);
                ProcessHeap = GetProcessHeap();
                HeapFree(ProcessHeap, 0, psz1b);
              }
              else if ( v73 == CNetFolder::`vector deleting destructor' )
              {
                *(_QWORD *)psz1b = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
                *((_QWORD *)psz1b + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
                *((_QWORD *)psz1b + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
                *((_QWORD *)psz1b + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
                *((_QWORD *)psz1b + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
                *((_QWORD *)psz1b + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
                *((_QWORD *)psz1b + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
                *((_QWORD *)psz1b + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
                *((_QWORD *)psz1b + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
                *((_QWORD *)psz1b + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
                *((_QWORD *)psz1b + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
                *((_QWORD *)psz1b + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
                *((_QWORD *)psz1b + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
                CoTaskMemFree(*((LPVOID *)psz1b + 18));
                CoTaskMemFree(*((LPVOID *)psz1b + 19));
                CoTaskMemFree(*((LPVOID *)psz1b + 21));
                CoTaskMemFree(*((LPVOID *)psz1b + 22));
                SHWeakReleaseInterface(psz1b + 24, psz1b + 68);
                if ( *((_QWORD *)psz1b + 28) )
                {
                  CComTaskThread<CCscComTaskContext>::TerminateThread();
                  CComTaskThread<CCscComTaskContext>::Release(*((void **)psz1b + 28));
                  *((_QWORD *)psz1b + 28) = 0LL;
                }
                *((_QWORD *)psz1b + 24) = &CComTaskContext::`vftable';
                *((_QWORD *)psz1b + 4) = &CObjectWithSite::`vftable';
                v83 = *((_QWORD *)psz1b + 5);
                *((_QWORD *)psz1b + 5) = 0LL;
                if ( v83 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
                *(_QWORD *)psz1b = &CAggregatedUnknown::`vftable';
                v84 = GetProcessHeap();
                HeapFree(v84, 0, psz1b);
              }
              else if ( v73 == CControlPanelFolder::`scalar deleting destructor' )
              {
                CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)psz1b, 1);
              }
              else
              {
                (*(void (__fastcall **)(WCHAR *, __int64))(*(_QWORD *)psz1b + 24LL))(psz1b, 1LL);
              }
            }
          }
        }
        else
        {
          v53 = v51();
        }
        v54 = v53 - 1;
        if ( v54 && v54 == *((_DWORD *)v48 + 176) )
        {
          v91 = *(void (**)(void))(*((_QWORD *)v48 + 21) + 24LL);
          if ( (char *)v91 == (char *)CFSFolder::RemoveBackReferences )
            CFSFolder::RemoveBackReferences((CFSFolder *)(v48 + 42));
          else
            v91();
        }
        v55 = (volatile signed __int32 *)*((_QWORD *)v48 + 3);
        v49 = *(__int64 (__fastcall **)(CAggregatedUnknown::CUnkInner *))(*(_QWORD *)v55 + 16LL);
        if ( v49 == CAggregatedUnknown::CUnkInner::Release )
        {
          v56 = v55 + 2;
          if ( _InterlockedExchangeAdd(v55 + 2, 0xFFFFFFFF) == 1 )
          {
            v75 = v55 - 2;
            if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*((_QWORD *)v55 - 1) + 40LL))(
                    v55 - 2,
                    v55 + 2) )
            {
              *v56 = 1000;
              v76 = *(CFSFolder *(__fastcall **)(CFSFolder *, char))(*(_QWORD *)v75 + 24LL);
              if ( v76 == CFSFolder::`vector deleting destructor' )
              {
                CFSFolder::~CFSFolder((CFSFolder *)v75);
LABEL_119:
                v77 = GetProcessHeap();
                HeapFree(v77, 0, (LPVOID)v75);
                goto LABEL_81;
              }
              if ( v76 == CNetFolder::`vector deleting destructor' )
              {
                v85 = (void *)*((_QWORD *)v75 + 18);
                *(_QWORD *)v75 = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
                *((_QWORD *)v75 + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
                *((_QWORD *)v75 + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
                *((_QWORD *)v75 + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
                *((_QWORD *)v75 + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
                *((_QWORD *)v75 + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
                *((_QWORD *)v75 + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
                *((_QWORD *)v75 + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
                *((_QWORD *)v75 + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
                *((_QWORD *)v75 + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
                *((_QWORD *)v75 + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
                *((_QWORD *)v75 + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
                *((_QWORD *)v75 + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
                CoTaskMemFree(v85);
                CoTaskMemFree(*((LPVOID *)v75 + 19));
                CoTaskMemFree(*((LPVOID *)v75 + 21));
                CoTaskMemFree(*((LPVOID *)v75 + 22));
                SHWeakReleaseInterface(v75 + 12, v75 + 34);
                if ( *((_QWORD *)v75 + 28) )
                {
                  CComTaskThread<CCscComTaskContext>::TerminateThread();
                  CComTaskThread<CCscComTaskContext>::Release(*((void **)v75 + 28));
                  *((_QWORD *)v75 + 28) = 0LL;
                }
                *((_QWORD *)v75 + 24) = &CComTaskContext::`vftable';
                *((_QWORD *)v75 + 4) = &CObjectWithSite::`vftable';
                v86 = *((_QWORD *)v75 + 5);
                *((_QWORD *)v75 + 5) = 0LL;
                if ( v86 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
                *(_QWORD *)v75 = &CAggregatedUnknown::`vftable';
                goto LABEL_119;
              }
              if ( v76 == CControlPanelFolder::`scalar deleting destructor' )
                CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)v75, 1);
              else
                v76((CFSFolder *)v75, 1);
            }
          }
LABEL_81:
          v57 = v118;
          v118 = 0LL;
          if ( v57 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          v58 = v119;
          v119 = 0LL;
          if ( v58 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          v117[0] = &CFileExtension::`vftable';
          CoTaskMemFree((LPVOID)v117[1]);
          CoTaskMemFree((LPVOID)v117[2]);
          v59 = v125;
          v122[0] = &CFileSysItemString::`vftable';
          v125 = 0LL;
          if ( !v59 )
            goto LABEL_93;
          v60 = *(__int64 (__fastcall **)(CFSFolder *))(*(_QWORD *)v59 + 16LL);
          if ( v60 == CFSFolder::Release )
          {
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v59 + 3) + 8LL))(*((_QWORD *)v59 + 3));
            v61 = (volatile signed __int32 *)*((_QWORD *)v59 + 3);
            v62 = *(__int64 (**)(void))(*(_QWORD *)v61 + 16LL);
            if ( (char *)v62 == (char *)CAggregatedUnknown::CUnkInner::Release )
            {
              v63 = v61 + 2;
              v64 = _InterlockedDecrement(v61 + 2);
              if ( !v64 )
              {
                psz1c = (WCHAR *)(v61 - 2);
                if ( !(*(unsigned int (__fastcall **)(volatile signed __int32 *, _DWORD *))(*((_QWORD *)v61 - 1) + 40LL))(
                        v61 - 2,
                        v63) )
                {
                  *v63 = 1000;
                  v78 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)psz1c + 24LL);
                  if ( v78 == CFSFolder::`vector deleting destructor' )
                  {
                    CFSFolder::~CFSFolder((CFSFolder *)psz1c);
                    v79 = GetProcessHeap();
                    HeapFree(v79, 0, psz1c);
                  }
                  else if ( v78 == CNetFolder::`vector deleting destructor' )
                  {
                    *(_QWORD *)psz1c = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
                    *((_QWORD *)psz1c + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
                    *((_QWORD *)psz1c + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
                    *((_QWORD *)psz1c + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
                    *((_QWORD *)psz1c + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
                    *((_QWORD *)psz1c + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
                    *((_QWORD *)psz1c + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
                    *((_QWORD *)psz1c + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
                    *((_QWORD *)psz1c + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
                    *((_QWORD *)psz1c + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
                    *((_QWORD *)psz1c + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
                    *((_QWORD *)psz1c + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
                    *((_QWORD *)psz1c + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
                    CoTaskMemFree(*((LPVOID *)psz1c + 18));
                    CoTaskMemFree(*((LPVOID *)psz1c + 19));
                    CoTaskMemFree(*((LPVOID *)psz1c + 21));
                    CoTaskMemFree(*((LPVOID *)psz1c + 22));
                    SHWeakReleaseInterface(psz1c + 24, psz1c + 68);
                    if ( *((_QWORD *)psz1c + 28) )
                    {
                      CComTaskThread<CCscComTaskContext>::TerminateThread();
                      CComTaskThread<CCscComTaskContext>::Release(*((void **)psz1c + 28));
                      *((_QWORD *)psz1c + 28) = 0LL;
                    }
                    *((_QWORD *)psz1c + 24) = &CComTaskContext::`vftable';
                    *((_QWORD *)psz1c + 4) = &CObjectWithSite::`vftable';
                    v87 = *((_QWORD *)psz1c + 5);
                    *((_QWORD *)psz1c + 5) = 0LL;
                    if ( v87 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
                    *(_QWORD *)psz1c = &CAggregatedUnknown::`vftable';
                    v88 = GetProcessHeap();
                    HeapFree(v88, 0, psz1c);
                  }
                  else if ( v78 == CControlPanelFolder::`scalar deleting destructor' )
                  {
                    CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)psz1c, 1);
                  }
                  else
                  {
                    v78((CControlPanelFolder *)psz1c, 1);
                  }
                }
              }
            }
            else
            {
              v64 = v62();
            }
            v65 = v64 - 1;
            if ( v65 && v65 == *((_DWORD *)v59 + 176) )
            {
              v92 = *(void (**)(void))(*((_QWORD *)v59 + 21) + 24LL);
              if ( (char *)v92 == (char *)CFSFolder::RemoveBackReferences )
                CFSFolder::RemoveBackReferences((CFSFolder *)((char *)v59 + 168));
              else
                v92();
            }
            v66 = (volatile signed __int32 *)*((_QWORD *)v59 + 3);
            v67 = *(void (**)(void))(*(_QWORD *)v66 + 16LL);
            if ( (char *)v67 == (char *)CAggregatedUnknown::CUnkInner::Release )
            {
              v68 = v66 + 2;
              if ( _InterlockedExchangeAdd(v66 + 2, 0xFFFFFFFF) != 1 )
                goto LABEL_93;
              v80 = v66 - 2;
              if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*((_QWORD *)v66 - 1) + 40LL))(
                     v66 - 2,
                     v66 + 2) )
              {
                goto LABEL_93;
              }
              *v68 = 1000;
              v81 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v80 + 24LL);
              if ( v81 == CFSFolder::`vector deleting destructor' )
              {
                CFSFolder::~CFSFolder((CFSFolder *)v80);
              }
              else
              {
                if ( v81 != CNetFolder::`vector deleting destructor' )
                {
                  if ( v81 == CControlPanelFolder::`scalar deleting destructor' )
                    CControlPanelFolder::`scalar deleting destructor'((CControlPanelFolder *)v80, 1);
                  else
                    v81((CControlPanelFolder *)v80, 1);
                  goto LABEL_93;
                }
                v89 = (void *)*((_QWORD *)v80 + 18);
                *(_QWORD *)v80 = &CNetFolder::`vftable'{for `CAggregatedUnknown'};
                *((_QWORD *)v80 + 4) = &CNetFolder::`vftable'{for `CObjectWithSite'};
                *((_QWORD *)v80 + 6) = &CNetFolder::`vftable'{for `IShellFolder2'};
                *((_QWORD *)v80 + 7) = &CNetFolder::`vftable'{for `IPersistFolder3'};
                *((_QWORD *)v80 + 8) = &CNetFolder::`vftable'{for `IInitializeNetworkFolder'};
                *((_QWORD *)v80 + 9) = &CNetFolder::`vftable'{for `IFolderWithViewPreferences'};
                *((_QWORD *)v80 + 10) = &CNetFolder::`vftable'{for `IShellIconOverlay'};
                *((_QWORD *)v80 + 11) = &CNetFolder::`vftable'{for `IContextMenuCB'};
                *((_QWORD *)v80 + 12) = &CNetFolder::`vftable'{for `IFolderWithSearchRoot'};
                *((_QWORD *)v80 + 13) = &CNetFolder::`vftable'{for `INewItemAdvisor'};
                *((_QWORD *)v80 + 14) = &CNetFolder::`vftable'{for `IRelocateFolderInNamespace'};
                *((_QWORD *)v80 + 15) = &CNetFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
                *((_QWORD *)v80 + 16) = &CNetFolder::`vftable'{for `IExplorerPaneVisibility'};
                CoTaskMemFree(v89);
                CoTaskMemFree(*((LPVOID *)v80 + 19));
                CoTaskMemFree(*((LPVOID *)v80 + 21));
                CoTaskMemFree(*((LPVOID *)v80 + 22));
                SHWeakReleaseInterface(v80 + 12, v80 + 34);
                if ( *((_QWORD *)v80 + 28) )
                {
                  CComTaskThread<CCscComTaskContext>::TerminateThread();
                  CComTaskThread<CCscComTaskContext>::Release(*((void **)v80 + 28));
                  *((_QWORD *)v80 + 28) = 0LL;
                }
                *((_QWORD *)v80 + 24) = &CComTaskContext::`vftable';
                *((_QWORD *)v80 + 4) = &CObjectWithSite::`vftable';
                v90 = *((_QWORD *)v80 + 5);
                *((_QWORD *)v80 + 5) = 0LL;
                if ( v90 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
                *(_QWORD *)v80 = &CAggregatedUnknown::`vftable';
              }
              v82 = GetProcessHeap();
              HeapFree(v82, 0, (LPVOID)v80);
            }
            else
            {
              v67();
            }
          }
          else
          {
            v60(v59);
          }
LABEL_93:
          v69 = v123;
          v123 = 0LL;
          if ( v69 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
          v70 = v124;
          v124 = 0LL;
          if ( v70 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
          v122[0] = &CFileExtension::`vftable';
          CoTaskMemFree((LPVOID)v122[1]);
          CoTaskMemFree((LPVOID)v122[2]);
          result = (int)v113;
          if ( !(_DWORD)v113 )
          {
            if ( v112 == (struct IShellFolder2 *)48 )
              v71 = 0LL;
            else
              v71 = (CNetFolder *)v112;
            v72 = v116;
            result = ILCompareRelIDs(v71, (char *)v6, (unsigned __int16 *)a4, v116);
            if ( !result && v72 < 0 )
            {
              v103 = v115;
              v104 = v114;
              result = CFSFolder::_CompareModifiedDate((CFSFolder *)0x80000000LL, v6, v115, a4, v114);
              if ( !result )
                return CFSFolder::_CompareAttribs(v105, v103, v104);
            }
          }
          return result;
        }
      }
      else
      {
        v55 = v48;
      }
      v49((CAggregatedUnknown::CUnkInner *)v55);
      goto LABEL_81;
    }
LABEL_102:
    v47 = 0;
    goto LABEL_73;
  }
  if ( v112 != (struct IShellFolder2 *)48 )
    v4 = v112;
  return CompareIDsImpl(v4, a2, v6, a4);
}
