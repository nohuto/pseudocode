/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DB220
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800DBF70 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180047860 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800940BC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800DA05C (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800DA844 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800DAB44 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800DAE78 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x1800DC2F8 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800DC778 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800F52F8 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800F7D50 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x1803BE890 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // rsi
  int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rcx
  unsigned __int16 *v12; // r13
  int v13; // ebx
  bool v14; // zf
  __int64 v15; // r15
  int Element; // esi
  char v17; // al
  unsigned int v18; // eax
  bool v19; // bl
  unsigned int v20; // ecx
  __int64 v21; // rbx
  HRESULT v22; // edi
  CControlPanelTasks *v23; // rcx
  unsigned int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // rsi
  void *v27; // rax
  int v28; // r14d
  CControlPanelTasks *v29; // rcx
  void *v30; // rcx
  char *v31; // rdi
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  int v34; // r14d
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 v36; // rcx
  unsigned __int16 *v37; // rax
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rdi
  void *v40; // rax
  unsigned int v41; // eax
  int v42; // eax
  int v43; // ebx
  unsigned int v44; // ecx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rdi
  void *v47; // rax
  int v48; // esi
  unsigned int v49; // eax
  int v50; // eax
  bool v51; // zf
  char *v52; // rdi
  unsigned __int64 v53; // rbx
  CControlPanelTasks *v54; // rcx
  int v55; // r10d
  unsigned __int16 *v56; // rax
  __int64 v57; // r8
  __int64 v58; // rdx
  char *v59; // r9
  unsigned __int16 v60; // cx
  __int64 v61; // rdx
  __int64 v62; // rcx
  unsigned __int64 v63; // r9
  int v64; // ebx
  HDSA v65; // rax
  _QWORD *v66; // rcx
  unsigned int j; // eax
  int v69; // edi
  int v70; // eax
  unsigned int v71; // eax
  int v72; // eax
  int v73; // ebx
  CControlPanelTasks *v74; // rcx
  int v75; // eax
  HRESULT v76; // eax
  unsigned int v77; // eax
  int v78; // eax
  int v79; // ebx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  char v81; // [rsp+40h] [rbp-C0h]
  int v82; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v83; // [rsp+48h] [rbp-B8h] BYREF
  HDSA *v84; // [rsp+50h] [rbp-B0h]
  HDSA *v85; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString2[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v88; // [rsp+90h] [rbp-70h]
  LPVOID v89; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v91; // [rsp+A8h] [rbp-58h] BYREF
  char v92; // [rsp+B0h] [rbp-50h]
  char v93; // [rsp+B1h] [rbp-4Fh]
  LPCWCH v94; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v95; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int i; // [rsp+E0h] [rbp-20h] BYREF
  int v97; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v98; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v99; // [rsp+100h] [rbp+0h] BYREF
  HDSA hdsa; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v101[13]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v102[3]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR v104[520]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v85 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v98) )
    return 2147500037LL;
  v8 = this + 13;
  v84 = this + 13;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v98) != -1 )
    return 2147500037LL;
  memset_0(&hdsa, 0, 0x68uLL);
  v9 = 2560;
  v82 = 2560;
  v99 = v98;
  v10 = 0LL;
  v83 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v11 = 0LL;
  v12 = v83;
  i = 0;
  while ( (_DWORD)v11 != 1 && (_DWORD)v11 != 15 )
  {
    v70 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
    v13 = v70;
    if ( v70 < 0 )
    {
      v13 = 1;
      goto LABEL_10;
    }
    if ( v70 )
      goto LABEL_10;
    v11 = i;
  }
  v13 = -2147467259;
  if ( (_DWORD)v11 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"task", -1, lpString2[0], -1, 1) == 2 )
  {
    v13 = 0;
  }
LABEL_10:
  v14 = v13 == 0;
  if ( v13 < 0 )
  {
    do
    {
      if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") >= 0 )
        goto LABEL_158;
      v71 = 0;
      i = 0;
      while ( v71 != 1 && v71 != 15 )
      {
        v72 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
        v73 = v72;
        if ( v72 < 0 )
        {
          v73 = 1;
          goto LABEL_200;
        }
        if ( v72 )
          goto LABEL_200;
        v71 = i;
      }
      v73 = -2147467259;
      if ( v71 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2[0], -1, 1) == 2 )
      {
        v73 = 0;
      }
LABEL_200:
      v14 = v73 == 0;
    }
    while ( v73 < 0 );
  }
  if ( !v14 )
    goto LABEL_158;
  while ( 2 )
  {
    if ( v12 )
      *v12 = 0;
    LODWORD(v15) = 0;
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"id",
           0LL)
      || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0
      || !hdsa && !(unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&hdsa) )
    {
      goto LABEL_98;
    }
    memset_0(pitem, 0, 0x60uLL);
    if ( (unsigned int)GUIDFromStringW(lpString2[0], pitem) )
    {
      Element = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"needsElevation",
              0LL) )
      {
        Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                    a2,
                    lpString2,
                    0LL);
        if ( CompareStringOrdinal(lpString2[0], -1, L"true", -1, 1) == 2 )
          v93 = 1;
      }
    }
    else
    {
      Element = -2147467259;
    }
    v17 = 0;
    v81 = 0;
    if ( Element < 0 )
      goto LABEL_218;
    while ( !v17 )
    {
      v18 = 0;
      i = 0;
      while ( v18 != 1 && v18 != 15 )
      {
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
          goto LABEL_82;
        v18 = i;
      }
      v19 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v97) >= 0 && v97 == 15;
      Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                  a2,
                  lpString2,
                  0LL);
      if ( Element < 0 )
        goto LABEL_218;
      if ( CompareStringOrdinal(lpString2[0], -1, L"task", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(lpString2[0], -1, L"name", -1, 1) == 2 && !v19 )
        {
          v44 = 0;
          i = 0;
          while ( v44 - 3 > 1 && v44 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
              goto LABEL_218;
            v44 = i;
          }
          if ( v44 == 15 )
            goto LABEL_218;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0 )
            goto LABEL_218;
          memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString2[0], pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_218;
          v45 = -1LL;
          do
            ++v45;
          while ( pszOutBuf[v45] );
          v88 = 0LL;
          v46 = v45 + 1;
          if ( v45 + 1 < v45 )
            goto LABEL_218;
          v88 = 0LL;
          if ( is_mul_ok(v46, 2uLL) )
          {
            v47 = CoTaskMemAlloc(2 * v46);
            v88 = v47;
            if ( !v47 )
              goto LABEL_218;
            v48 = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v47, v45 + 1, (char *)pszOutBuf, v45, 0LL, 0LL, 0x300u);
          }
          else
          {
            v48 = -2147024362;
          }
          if ( v48 < 0 )
            goto LABEL_218;
          v49 = 0;
          Element = 0;
          for ( i = 0; v49 != 15 && v49 != 1; v49 = i )
          {
            v50 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
            Element = v50;
            if ( v50 < 0 )
              goto LABEL_204;
            if ( v50 )
              break;
          }
          goto LABEL_57;
        }
        if ( CompareStringOrdinal(lpString2[0], -1, L"keywords", -1, 1) == 2 && !v19 && v12 )
        {
          v20 = 0;
          i = 0;
          while ( v20 - 3 > 1 && v20 != 15 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i) )
              goto LABEL_218;
            v20 = i;
          }
          if ( v20 == 15
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0 )
          {
            goto LABEL_218;
          }
          v21 = (int)v15;
          v22 = SHLoadIndirectString(lpString2[0], &v12[v21], v9 - v15, 0LL);
          if ( v22 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v75 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v74, &v83, &v82);
              v12 = v83;
              v22 = v75;
              v9 = v82;
              if ( v75 >= 0 )
              {
                v22 = SHLoadIndirectString(lpString2[0], &v83[v21], v82 - v15, 0LL);
                if ( v22 >= 0 )
                  goto LABEL_40;
              }
            }
            if ( v22 < 0 )
              goto LABEL_218;
          }
LABEL_40:
          v15 = -1LL;
          do
            ++v15;
          while ( v12[v15] );
          if ( (int)v15 > 0 )
          {
            v23 = (CControlPanelTasks *)((int)v15 - 1);
            if ( v12[(_QWORD)v23] != 59 )
            {
              if ( v9 < (int)v15 + 1 )
              {
                v76 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v23, &v83, &v82);
                v12 = v83;
                v22 = v76;
                v9 = v82;
              }
              if ( v22 < 0 )
                goto LABEL_218;
              v69 = StringCchCatW(v12, v9, (char *)L";");
              if ( v69 < 0 )
                goto LABEL_218;
              LODWORD(v15) = v15 + 1;
            }
          }
          v24 = 0;
          Element = 0;
          i = 0;
          while ( v24 != 15 && v24 != 1 )
          {
            v25 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
            Element = v25;
            if ( v25 < 0 )
            {
LABEL_204:
              Element = 1;
              goto LABEL_57;
            }
            if ( v25 )
              goto LABEL_57;
            v24 = i;
          }
          goto LABEL_57;
        }
        if ( CompareStringOrdinal(lpString2[0], -1, L"command", -1, 1) == 2 && !v19 )
        {
          if ( (int)CControlPanelTasks::_GetElementText(v29, a2, lpString2) < 0 )
            goto LABEL_218;
          v52 = (char *)lpString2[0];
          v53 = -1LL;
          do
            ++v53;
          while ( lpString2[0][v53] );
          v26 = v53 + 1;
          pv = 0LL;
          if ( v53 + 1 < v53 )
            goto LABEL_218;
          pv = 0LL;
          if ( is_mul_ok(v26, 2uLL) )
          {
            v27 = CoTaskMemAlloc(2 * v26);
            pv = v27;
            if ( !v27 )
              goto LABEL_218;
            v28 = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v27, v53 + 1, v52, v53, 0LL, 0LL, 0x300u);
          }
          else
          {
            v28 = -2147024362;
          }
          if ( v28 < 0 )
            goto LABEL_218;
          Element = CPL_MoveToNextElement(a2, 0LL);
          goto LABEL_56;
        }
        if ( CompareStringOrdinal(lpString2[0], -1, L"controlpanel", -1, 1) == 2 )
        {
          if ( !pv || !*(_WORD *)pv )
          {
            Element = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                        a2,
                        L"name",
                        0LL);
            if ( !Element )
            {
              if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0 )
                goto LABEL_218;
              v31 = (char *)lpString2[0];
              v32 = -1LL;
              do
                ++v32;
              while ( lpString2[0][v32] );
              v33 = v32 + 1;
              pv = 0LL;
              if ( v32 + 1 < v32 )
                goto LABEL_218;
              pv = 0LL;
              if ( is_mul_ok(v33, 2uLL) )
              {
                v34 = CTCoAllocPolicy::Alloc(v30, (v33 * (unsigned __int128)2uLL) >> 64, 2 * v33, &pv);
                if ( v34 < 0 )
                  goto LABEL_218;
                StringCchCopyNExW((STRSAFE_LPWSTR)pv, v32 + 1, v31, v32, 0LL, 0LL, 0x300u);
              }
              else
              {
                v34 = -2147024362;
              }
              if ( v34 < 0 )
                goto LABEL_218;
              lpVtbl = a2->lpVtbl;
              v92 = 1;
              Element = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                          a2,
                          L"page",
                          0LL);
              if ( !Element )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       lpString2,
                       0LL) < 0 )
                  goto LABEL_218;
                memset_0(v104, 0, sizeof(v104));
                if ( (int)StringCchCopyW((char *)v104, 520LL, (char *)pv) < 0 )
                  goto LABEL_218;
                v36 = 520LL;
                v37 = v104;
                while ( *v37 )
                {
                  ++v37;
                  if ( !--v36 )
                    goto LABEL_218;
                }
                v55 = 0;
                v56 = &v104[520 - v36];
                v57 = v36;
                v58 = 2147483646LL;
                v59 = (char *)((char *)L"\\" - (char *)v56);
                while ( v58 )
                {
                  v60 = *(unsigned __int16 *)((char *)v56 + (_QWORD)v59);
                  if ( !v60 )
                    break;
                  *v56 = v60;
                  --v58;
                  ++v56;
                  if ( !--v57 )
                  {
                    --v56;
                    v55 = -2147024774;
                    break;
                  }
                }
                *v56 = 0;
                if ( v55 < 0 || (int)StringCchCatW(v104, 520LL, (char *)lpString2[0]) < 0 )
                  goto LABEL_218;
                CoTaskMemFree(pv);
                v63 = -1LL;
                do
                  ++v63;
                while ( v104[v63] );
                Element = _AllocStringWorker<CTCoAllocPolicy>(v62, v61, v104, v63, bIgnoreCase, (char **)&pv);
              }
LABEL_56:
              v9 = v82;
            }
          }
        }
        else if ( CompareStringOrdinal(lpString2[0], -1, L"conditions", -1, 1) == 2 && !v19 )
        {
          Element = CControlPanelTasks::_LoadTaskCondition(v54, a2, &v91);
        }
LABEL_57:
        v17 = v81;
        goto LABEL_58;
      }
      if ( !v19 )
        goto LABEL_218;
      v17 = 1;
      v81 = 1;
LABEL_58:
      if ( Element < 0 )
        goto LABEL_218;
    }
LABEL_82:
    if ( !v88 || !pv || !*(_WORD *)v88 || !*(_WORD *)pv )
      goto LABEL_218;
    if ( v12 && *v12 )
    {
      v38 = -1LL;
      do
        ++v38;
      while ( v12[v38] );
      v89 = 0LL;
      v39 = v38 + 1;
      if ( v38 + 1 >= v38 && (v89 = 0LL, is_mul_ok(v39, 2uLL)) )
      {
        v40 = CoTaskMemAlloc(2 * v39);
        v89 = v40;
        if ( v40 )
        {
          Element = 0;
          StringCchCopyNExW((STRSAFE_LPWSTR)v40, v38 + 1, (char *)v12, v38, 0LL, 0LL, 0x300u);
        }
        else
        {
          Element = -2147024882;
        }
      }
      else
      {
        Element = -2147024362;
      }
    }
    if ( Element < 0 )
      goto LABEL_218;
    pitem[1] = v98;
    if ( DSA_InsertItem(*v85, 0x7FFFFFFF, pitem) == -1
      || (memset_0(v102, 0, 0x28uLL), v102[0] = pitem[0], DSA_InsertItem(hdsa, 0x7FFFFFFF, v102) == -1) )
    {
      CoTaskMemFree(v89);
LABEL_218:
      SafeRelease<IUpdatableItemSet>((__int64 *)&v91);
      CoTaskMemFree(v88);
      CoTaskMemFree(pv);
      v9 = v82;
    }
    v10 = 0LL;
LABEL_98:
    v41 = 0;
    i = 0;
    while ( v41 != 1 && v41 != 15 )
    {
      v42 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
      v43 = v42;
      if ( v42 < 0 )
      {
        v43 = 1;
        goto LABEL_133;
      }
      if ( v42 )
        goto LABEL_133;
      v41 = i;
    }
    v43 = -2147467259;
    if ( v41 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v94, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v94, -1, 1) == 2 )
    {
      v43 = 0;
    }
LABEL_133:
    v51 = v43 == 0;
    if ( v43 >= 0 )
    {
LABEL_134:
      if ( !v51 )
      {
        v8 = v84;
        goto LABEL_158;
      }
      continue;
    }
    break;
  }
  while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") < 0 )
  {
    v77 = 0;
    i = 0;
    while ( v77 != 1 && v77 != 15 )
    {
      v78 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &i);
      v79 = v78;
      if ( v78 < 0 )
      {
        v79 = 1;
        goto LABEL_231;
      }
      if ( v78 )
        goto LABEL_231;
      v77 = i;
    }
    v79 = -2147467259;
    if ( v77 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v95, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v95, -1, 1) == 2 )
    {
      v79 = 0;
    }
LABEL_231:
    v51 = v79 == 0;
    if ( v79 >= 0 )
      goto LABEL_134;
  }
  v8 = v84;
LABEL_158:
  v64 = 0;
  while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v11, a2, L"application") )
  {
    if ( !v101[0] )
    {
      while ( v64 >= 0 )
      {
        v65 = g_pfn_DSA_Create(40, 8);
        v101[v10] = v65;
        v64 = -2147024882;
        if ( v65 )
          v64 = 0;
        if ( ++v10 >= 12 )
        {
          v10 = 0LL;
          goto LABEL_166;
        }
      }
      goto LABEL_235;
    }
LABEL_166:
    if ( v64 < 0 )
      goto LABEL_235;
    CControlPanelTasks::_AddTaskIdsToCategoryDSA(v11, a2, (__int64)v101);
    v64 = CPL_MoveToNextElement(a2, 0LL);
    if ( v64 < 0 )
      break;
  }
  if ( v64 < 0 )
  {
LABEL_235:
    CControlPanelTasks::_APPLETTASKS_Destroy((CControlPanelTasks *)v11, (struct APPLETTASKS *)&v99);
    goto LABEL_172;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v99) == -1 )
  {
    v64 = -2147024882;
    goto LABEL_235;
  }
  v66 = v101;
  v64 = 0;
  hdsa = 0LL;
  for ( j = 0; j < 0xC; ++j )
    *v66++ = 0LL;
LABEL_172:
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v64;
}
