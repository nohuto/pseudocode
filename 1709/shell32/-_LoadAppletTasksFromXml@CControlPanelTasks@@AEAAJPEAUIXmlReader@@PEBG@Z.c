/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E3FE0
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E4BE0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800E2E44 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800E379C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x1800E3A74 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AEAAJPEAUIXmlReader@@QEAV-$CDSA@UTASKWITHOVERRIDE@.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x1800E4F50 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x1800E533C (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x1800E53E0 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800E5A84 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x1800E5AB0 (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x1803C2DE0 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        struct _DSA **this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // rsi
  int v9; // edi
  __int64 v10; // rcx
  unsigned __int16 *v11; // r12
  int v12; // ebx
  bool v13; // zf
  __int64 v14; // r14
  int v15; // esi
  char v16; // r13
  unsigned int v17; // eax
  bool v18; // bl
  CControlPanelTasks *v19; // rcx
  unsigned int i; // ecx
  __int64 v21; // rbx
  HRESULT v22; // eax
  int v23; // esi
  int v24; // edi
  CControlPanelTasks *v25; // rcx
  unsigned int j; // eax
  int v27; // eax
  CControlPanelTasks *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 v33; // rcx
  unsigned __int16 *v34; // rax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  void *v37; // rax
  int v38; // esi
  int Element; // eax
  unsigned __int64 v40; // rbx
  unsigned __int64 v41; // rdi
  void *v42; // rax
  struct _DSA *v43; // rcx
  unsigned int v44; // eax
  int v45; // ebx
  bool v46; // zf
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned __int64 v50; // r9
  CControlPanelTasks *v51; // rcx
  int v52; // r10d
  unsigned __int16 *v53; // rax
  __int64 v54; // r8
  __int64 v55; // rdx
  char *v56; // r9
  unsigned __int16 v57; // cx
  __int64 v58; // rdx
  __int64 v59; // rcx
  unsigned __int64 v60; // r9
  int v61; // ebx
  __int64 v62; // rdi
  HDSA v63; // rax
  unsigned int v64; // eax
  _QWORD *v65; // rcx
  int v67; // eax
  unsigned int v68; // eax
  int v69; // eax
  int v70; // ebx
  CControlPanelTasks *v71; // rcx
  int v72; // eax
  int v73; // eax
  unsigned int v74; // eax
  int v75; // eax
  int v76; // ebx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  __int64 bIgnoreCaseb; // [rsp+20h] [rbp-E0h]
  int v80; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v81; // [rsp+48h] [rbp-B8h] BYREF
  HDSA *v82; // [rsp+50h] [rbp-B0h]
  struct _DSA **v83; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString2[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v86; // [rsp+90h] [rbp-70h]
  LPVOID v87; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v89; // [rsp+A8h] [rbp-58h] BYREF
  char v90; // [rsp+B0h] [rbp-50h]
  char v91; // [rsp+B1h] [rbp-4Fh]
  LPCWCH v92; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH v93; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v94; // [rsp+E0h] [rbp-20h] BYREF
  int v95; // [rsp+E4h] [rbp-1Ch] BYREF
  __int128 v96; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v97; // [rsp+100h] [rbp+0h] BYREF
  HDSA hdsa; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v99[13]; // [rsp+118h] [rbp+18h] BYREF
  _OWORD v100[3]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR v102[520]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v83 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v96) )
    return 2147500037LL;
  v8 = this + 13;
  v82 = this + 13;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v96) != -1 )
    return 2147500037LL;
  memset_0(&hdsa, 0, 0x68uLL);
  v9 = 2560;
  v80 = 2560;
  v97 = v96;
  v81 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v10 = 0LL;
  v11 = v81;
  v94 = 0;
  while ( (_DWORD)v10 != 15 && (_DWORD)v10 != 1 )
  {
    v67 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94);
    v12 = v67;
    if ( v67 < 0 )
    {
      v12 = 1;
      goto LABEL_10;
    }
    if ( v67 )
      goto LABEL_10;
    v10 = v94;
  }
  v12 = -2147467259;
  if ( (_DWORD)v10 == 1
    && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString2, 0LL) >= 0
    && CompareStringOrdinal(L"task", -1, lpString2[0], -1, 1) == 2 )
  {
    v12 = 0;
  }
LABEL_10:
  v13 = v12 == 0;
  if ( v12 < 0 )
  {
    do
    {
      if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v10, a2, L"application") >= 0 )
        goto LABEL_140;
      v68 = 0;
      v94 = 0;
      while ( v68 != 1 && v68 != 15 )
      {
        v69 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94);
        v70 = v69;
        if ( v69 < 0 )
        {
          v70 = 1;
          goto LABEL_183;
        }
        if ( v69 )
          goto LABEL_183;
        v68 = v94;
      }
      v70 = -2147467259;
      if ( v68 == 1
        && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, lpString2, 0LL) >= 0
        && CompareStringOrdinal(L"task", -1, lpString2[0], -1, 1) == 2 )
      {
        v70 = 0;
      }
LABEL_183:
      v13 = v70 == 0;
    }
    while ( v70 < 0 );
  }
  if ( !v13 )
    goto LABEL_140;
  while ( 2 )
  {
    if ( v11 )
      *v11 = 0;
    LODWORD(v14) = 0;
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"id",
           0LL)
      || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0
      || !hdsa && !(unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&hdsa) )
    {
      goto LABEL_101;
    }
    memset_0(pitem, 0, 0x60uLL);
    if ( (unsigned int)GUIDFromStringW(lpString2[0], pitem) )
    {
      v15 = 0;
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
              a2,
              L"needsElevation",
              0LL) )
      {
        v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL);
        if ( CompareStringOrdinal(lpString2[0], -1, L"true", -1, 1) == 2 )
          v91 = 1;
      }
    }
    else
    {
      v15 = -2147467259;
    }
    v16 = 0;
    if ( v15 < 0 )
      goto LABEL_199;
    while ( !v16 )
    {
      v17 = 0;
      v94 = 0;
      while ( v17 != 1 && v17 != 15 )
      {
        if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94) )
          goto LABEL_85;
        v17 = v94;
      }
      v18 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v95) >= 0 && v95 == 15;
      v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
              a2,
              lpString2,
              0LL);
      if ( v15 < 0 )
        goto LABEL_199;
      if ( CompareStringOrdinal(lpString2[0], -1, L"task", -1, 1) == 2 )
      {
        if ( !v18 )
          goto LABEL_199;
        v16 = 1;
      }
      else
      {
        if ( CompareStringOrdinal(lpString2[0], -1, L"name", -1, 1) == 2 && !v18 )
        {
          if ( (int)CControlPanelTasks::_GetElementText(v19, a2, lpString2) < 0 )
            goto LABEL_199;
          memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
          if ( SHLoadIndirectString(lpString2[0], pszOutBuf, 0x78u, 0LL) < 0 )
            goto LABEL_199;
          v35 = -1LL;
          do
            ++v35;
          while ( pszOutBuf[v35] );
          v36 = v35 + 1;
          v86 = 0LL;
          if ( v35 + 1 < v35 )
            goto LABEL_199;
          v86 = 0LL;
          if ( is_mul_ok(v36, 2uLL) )
          {
            v37 = CoTaskMemAlloc(2 * v36);
            v86 = v37;
            if ( !v37 )
              goto LABEL_199;
            v38 = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v37, v35 + 1, (char *)pszOutBuf, v35, 0LL, 0LL, 0x300u);
          }
          else
          {
            v38 = -2147024362;
          }
          if ( v38 < 0 )
            goto LABEL_199;
          Element = CPL_MoveToNextElement(a2, 0LL);
          v9 = v80;
LABEL_83:
          v15 = Element;
          goto LABEL_48;
        }
        if ( CompareStringOrdinal(lpString2[0], -1, L"keywords", -1, 1) == 2 && !v18 && v11 )
        {
          v94 = 0;
          for ( i = 0; i - 3 > 1 && i != 15; i = v94 )
          {
            if ( ((unsigned int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94) )
              goto LABEL_199;
          }
          if ( i == 15
            || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0 )
          {
            goto LABEL_199;
          }
          v21 = (int)v14;
          v22 = SHLoadIndirectString(lpString2[0], &v11[v21], v9 - v14, 0LL);
          v23 = v80;
          v24 = v22;
          if ( v22 < 0 )
          {
            while ( ResultFromKnownLastError() == -2147024774 )
            {
              v72 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v71, &v81, &v80);
              v11 = v81;
              v24 = v72;
              v23 = v80;
              if ( v72 >= 0 )
              {
                v24 = SHLoadIndirectString(lpString2[0], &v81[v21], v80 - v14, 0LL);
                if ( v24 >= 0 )
                  goto LABEL_40;
              }
            }
            if ( v24 < 0 )
              goto LABEL_199;
          }
LABEL_40:
          v14 = -1LL;
          do
            ++v14;
          while ( v11[v14] );
          if ( (int)v14 > 0 )
          {
            v25 = (CControlPanelTasks *)((int)v14 - 1);
            if ( v11[(_QWORD)v25] != 59 )
            {
              if ( v23 < (int)v14 + 1 )
              {
                v73 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v25, &v81, &v80);
                v11 = v81;
                v24 = v73;
                v23 = v80;
              }
              if ( v24 < 0 )
                goto LABEL_199;
              v24 = StringCchCatW(v11, v23, (char *)L";");
              if ( v24 < 0 )
                goto LABEL_199;
              LODWORD(v14) = v14 + 1;
            }
          }
          if ( v24 < 0 )
            goto LABEL_199;
          v15 = 0;
          v94 = 0;
          for ( j = 0; j != 15 && j != 1; j = v94 )
          {
            v27 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94);
            v15 = v27;
            if ( v27 < 0 )
            {
              v15 = 1;
              break;
            }
            if ( v27 )
              break;
          }
          v9 = v80;
        }
        else if ( CompareStringOrdinal(lpString2[0], -1, L"command", -1, 1) != 2 || v18 )
        {
          if ( CompareStringOrdinal(lpString2[0], -1, L"controlpanel", -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(lpString2[0], -1, L"conditions", -1, 1) != 2 || v18 )
              goto LABEL_48;
            Element = CControlPanelTasks::_LoadTaskCondition(v51, a2, &v89);
            goto LABEL_83;
          }
          if ( !pv || !*(_WORD *)pv )
          {
            v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"name",
                    0LL);
            if ( !v15 )
            {
              if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString2, 0LL) < 0 )
                goto LABEL_199;
              v31 = -1LL;
              do
                ++v31;
              while ( lpString2[0][v31] );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v30, v29, lpString2[0], v31, bIgnoreCasea, (char **)&pv) < 0 )
                goto LABEL_199;
              lpVtbl = a2->lpVtbl;
              v90 = 1;
              v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"page",
                      0LL);
              if ( !v15 )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       lpString2,
                       0LL) < 0 )
                  goto LABEL_199;
                memset_0(v102, 0, sizeof(v102));
                if ( (int)StringCchCopyW((char *)v102, 520LL, (char *)pv) < 0 )
                  goto LABEL_199;
                v33 = 520LL;
                v34 = v102;
                while ( *v34 )
                {
                  ++v34;
                  if ( !--v33 )
                    goto LABEL_199;
                }
                v52 = 0;
                v53 = &v102[520 - v33];
                v54 = v33;
                v55 = 2147483646LL;
                v56 = (char *)((char *)L"\\" - (char *)v53);
                while ( v55 )
                {
                  v57 = *(unsigned __int16 *)((char *)v53 + (_QWORD)v56);
                  if ( !v57 )
                    break;
                  *v53 = v57;
                  --v55;
                  ++v53;
                  if ( !--v54 )
                  {
                    --v53;
                    v52 = -2147024774;
                    break;
                  }
                }
                *v53 = 0;
                if ( v52 < 0 || (int)StringCchCatW(v102, 520LL, (char *)lpString2[0]) < 0 )
                  goto LABEL_199;
                CoTaskMemFree(pv);
                v60 = -1LL;
                do
                  ++v60;
                while ( v102[v60] );
                v15 = _AllocStringWorker<CTCoAllocPolicy>(v59, v58, v102, v60, bIgnoreCaseb, (char **)&pv);
              }
            }
          }
        }
        else
        {
          if ( (int)CControlPanelTasks::_GetElementText(v28, a2, lpString2) < 0 )
            goto LABEL_199;
          v50 = -1LL;
          do
            ++v50;
          while ( lpString2[0][v50] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v49, v48, lpString2[0], v50, bIgnoreCase, (char **)&pv) < 0 )
            goto LABEL_199;
          v15 = CPL_MoveToNextElement(a2, 0LL);
        }
      }
LABEL_48:
      if ( v15 < 0 )
        goto LABEL_199;
    }
LABEL_85:
    if ( v86 && pv && *(_WORD *)v86 && *(_WORD *)pv )
    {
      if ( v11 && *v11 )
      {
        v40 = -1LL;
        do
          ++v40;
        while ( v11[v40] );
        v41 = v40 + 1;
        v87 = 0LL;
        if ( v40 + 1 >= v40 && (v87 = 0LL, is_mul_ok(v41, 2uLL)) )
        {
          v42 = CoTaskMemAlloc(2 * v41);
          v87 = v42;
          if ( v42 )
          {
            v15 = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v42, v40 + 1, (char *)v11, v40, 0LL, 0LL, 0x300u);
          }
          else
          {
            v15 = -2147024882;
          }
        }
        else
        {
          v15 = -2147024362;
        }
        v9 = v80;
      }
      if ( v15 >= 0 )
      {
        v43 = *v83;
        pitem[1] = v96;
        if ( DSA_InsertItem(v43, 0x7FFFFFFF, pitem) != -1 )
        {
          memset_0(v100, 0, 0x28uLL);
          v100[0] = pitem[0];
          if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v100) != -1 )
            goto LABEL_101;
        }
        CoTaskMemFree(v87);
      }
    }
LABEL_199:
    SafeRelease<IUpdatableItemSet>((__int64 *)&v89);
    CoTaskMemFree(v86);
    CoTaskMemFree(pv);
    v9 = v80;
LABEL_101:
    v44 = 0;
    v94 = 0;
    while ( v44 != 15 && v44 != 1 )
    {
      v47 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94);
      v45 = v47;
      if ( v47 < 0 )
      {
        v45 = 1;
        goto LABEL_108;
      }
      if ( v47 )
        goto LABEL_108;
      v44 = v94;
    }
    v45 = -2147467259;
    if ( v44 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v92, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v92, -1, 1) == 2 )
    {
      v45 = 0;
    }
LABEL_108:
    v46 = v45 == 0;
    if ( v45 >= 0 )
    {
LABEL_109:
      if ( !v46 )
      {
        v8 = v82;
        goto LABEL_140;
      }
      continue;
    }
    break;
  }
  while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v10, a2, L"application") < 0 )
  {
    v74 = 0;
    v94 = 0;
    while ( v74 != 1 && v74 != 15 )
    {
      v75 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(a2, &v94);
      v76 = v75;
      if ( v75 < 0 )
      {
        v76 = 1;
        goto LABEL_212;
      }
      if ( v75 )
        goto LABEL_212;
      v74 = v94;
    }
    v76 = -2147467259;
    if ( v74 == 1
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v93, 0LL) >= 0
      && CompareStringOrdinal(L"task", -1, v93, -1, 1) == 2 )
    {
      v76 = 0;
    }
LABEL_212:
    v46 = v76 == 0;
    if ( v76 >= 0 )
      goto LABEL_109;
  }
  v8 = v82;
LABEL_140:
  v61 = 0;
  while ( !(unsigned int)CControlPanelTasks::_ReachedCategoryOrEndElement((CControlPanelTasks *)v10, a2, L"application") )
  {
    if ( !v99[0] )
    {
      v62 = 0LL;
      while ( v61 >= 0 )
      {
        v63 = g_pfn_DSA_Create(40, 8);
        v99[v62] = v63;
        v61 = -2147024882;
        if ( v63 )
          v61 = 0;
        if ( ++v62 >= 12 )
          goto LABEL_148;
      }
      goto LABEL_216;
    }
LABEL_148:
    if ( v61 < 0 )
      goto LABEL_216;
    CControlPanelTasks::_AddTaskIdsToCategoryDSA(v10, a2, (__int64)v99);
    v61 = CPL_MoveToNextElement(a2, 0LL);
    if ( v61 < 0 )
      break;
  }
  if ( v61 < 0 )
  {
LABEL_216:
    CControlPanelTasks::_APPLETTASKS_Destroy((CControlPanelTasks *)v10, (struct APPLETTASKS *)&v97);
    goto LABEL_154;
  }
  if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v97) == -1 )
  {
    v61 = -2147024882;
    goto LABEL_216;
  }
  v61 = 0;
  hdsa = 0LL;
  v64 = 0;
  v65 = v99;
  do
  {
    ++v64;
    *v65++ = 0LL;
  }
  while ( v64 < 0xC );
LABEL_154:
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v61;
}
