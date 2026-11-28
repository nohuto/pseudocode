/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180142C20
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1801429E0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800F2910 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180142908 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x180143A9C (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x180144480 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x180144B48 (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x180144BF8 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180144CA4 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x180144DC4 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x180144F1C (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x180432668 (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // r14
  int v9; // r15d
  unsigned __int16 *v10; // r12
  CControlPanelTasks *v11; // rcx
  int i; // ebx
  bool v13; // sf
  __int64 v14; // rbx
  int v15; // r14d
  char v16; // al
  int v17; // eax
  bool v18; // si
  int v19; // ecx
  __int64 v20; // rdi
  HRESULT v21; // esi
  int v22; // eax
  int v23; // eax
  CControlPanelTasks *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r9
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rdi
  void *v34; // rax
  int v35; // ecx
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rsi
  void *v38; // rax
  int v39; // r14d
  int Element; // eax
  char *v41; // rsi
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // r14
  void *v44; // rax
  int v45; // r15d
  int v46; // eax
  CControlPanelTasks *v47; // rcx
  char *v48; // rdx
  int v49; // ecx
  int v51; // esi
  CControlPanelTasks *v52; // rcx
  int v53; // eax
  HRESULT v54; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+40h] [rbp-C0h]
  int v58; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 *v59; // [rsp+48h] [rbp-B8h] BYREF
  HDSA *v60; // [rsp+50h] [rbp-B0h]
  HDSA *v61; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v64; // [rsp+90h] [rbp-70h]
  LPVOID v65; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v67; // [rsp+A8h] [rbp-58h] BYREF
  char v68; // [rsp+B0h] [rbp-50h]
  char v69; // [rsp+B1h] [rbp-4Fh]
  int v70; // [rsp+D0h] [rbp-30h] BYREF
  int v71; // [rsp+D4h] [rbp-2Ch] BYREF
  __int128 v72; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-10h] BYREF
  HDSA hdsa; // [rsp+100h] [rbp+0h] BYREF
  char v75[104]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v76[3]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v78[520]; // [rsp+290h] [rbp+190h] BYREF

  v61 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v72) )
    return 2147500037LL;
  v8 = this + 13;
  v60 = this + 13;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((int)this + 104, v5, v6, v7, (__int64)&v72) != -1 )
    return 2147500037LL;
  hdsa = 0LL;
  `vector constructor iterator'(
    (PiiSafeKnownFolder *)v75,
    8LL,
    12,
    (void (__fastcall *)(PiiSafeKnownFolder *))CDSA<MENUIDMAP>::`default constructor closure');
  v9 = 2560;
  v58 = 2560;
  v73 = v72;
  v10 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v59 = v10;
  for ( i = CPL_MoveToNextElement(a2, L"task"); i < 0; i = CPL_MoveToNextElement(a2, L"task") )
  {
    if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") >= 0 )
      goto LABEL_122;
  }
  v13 = i < 0;
  if ( i )
    goto LABEL_159;
  do
  {
    if ( v10 )
      *v10 = 0;
    LODWORD(v14) = 0;
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"id",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) >= 0
      && (hdsa || (unsigned int)CDSA_Base<TASKWITHOVERRIDE>::Create(&hdsa)) )
    {
      memset_0(pitem, 0, 0x60uLL);
      if ( (unsigned int)GUIDFromStringW(lpString1[0], pitem) )
      {
        v15 = 0;
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                a2,
                L"needsElevation",
                0LL) )
        {
          v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                  a2,
                  lpString1,
                  0LL);
          if ( CompareStringOrdinal(lpString1[0], -1, L"true", -1, 1) == 2 )
            v69 = 1;
        }
      }
      else
      {
        v15 = -2147467259;
      }
      v16 = 0;
      v57 = 0;
      if ( v15 < 0 )
        goto LABEL_156;
      while ( 1 )
      {
        if ( v16 )
        {
LABEL_65:
          if ( v64 && pv && *(_WORD *)v64 && *(_WORD *)pv )
          {
            if ( v10 && *v10 )
            {
              v32 = -1LL;
              do
                ++v32;
              while ( v10[v32] );
              v33 = v32 + 1;
              v65 = 0LL;
              if ( v32 + 1 >= v32 && (v65 = 0LL, is_mul_ok(v33, 2uLL)) )
              {
                v34 = CoTaskMemAlloc(2 * v33);
                v65 = v34;
                if ( v34 )
                {
                  v15 = 0;
                  StringCchCopyNExW((char *)v34, v32 + 1, (char *)v10, v32, 0LL, 0LL, 0x300u);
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
            }
            if ( v15 >= 0 )
            {
              pitem[1] = v72;
              if ( DSA_InsertItem(*v61, 0x7FFFFFFF, pitem) != -1 )
              {
                memset_0(v76, 0, 0x28uLL);
                v76[0] = pitem[0];
                if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v76) != -1 )
                  break;
              }
              CoTaskMemFree(v65);
            }
          }
LABEL_156:
          SafeRelease<IUpdatableItemSet>((__int64 *)&v67);
          CoTaskMemFree(v64);
          CoTaskMemFree(pv);
          v9 = v58;
          break;
        }
        v17 = 0;
        v70 = 0;
        while ( v17 != 1 && v17 != 15 )
        {
          if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v70) )
            goto LABEL_65;
          v17 = v70;
        }
        v18 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v71) >= 0 && v71 == 15;
        v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                a2,
                lpString1,
                0LL);
        if ( v15 < 0 )
          goto LABEL_156;
        if ( CompareStringOrdinal(lpString1[0], -1, L"task", -1, 1) == 2 )
        {
          if ( !v18 )
            goto LABEL_156;
          v16 = 1;
          v57 = 1;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1[0], -1, L"name", -1, 1) == 2 && !v18 )
          {
            v35 = 0;
            v70 = 0;
            while ( (unsigned int)(v35 - 3) > 1 && v35 != 15 )
            {
              if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v70) )
                goto LABEL_156;
              v35 = v70;
            }
            if ( v35 == 15 )
              goto LABEL_156;
            if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
              goto LABEL_156;
            memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
            if ( SHLoadIndirectString(lpString1[0], pszOutBuf, 0x78u, 0LL) < 0 )
              goto LABEL_156;
            v36 = -1LL;
            do
              ++v36;
            while ( pszOutBuf[v36] );
            v64 = 0LL;
            v37 = v36 + 1;
            if ( v36 + 1 < v36 )
              goto LABEL_156;
            v64 = 0LL;
            if ( is_mul_ok(v37, 2uLL) )
            {
              v38 = CoTaskMemAlloc(2 * v37);
              v64 = v38;
              if ( !v38 )
                goto LABEL_156;
              v39 = 0;
              StringCchCopyNExW((char *)v38, v36 + 1, (char *)pszOutBuf, v36, 0LL, 0LL, 0x300u);
            }
            else
            {
              v39 = -2147024362;
            }
            if ( v39 < 0 )
              goto LABEL_156;
            Element = CPL_MoveToNextElement(a2, 0LL);
LABEL_97:
            v15 = Element;
            goto LABEL_98;
          }
          if ( CompareStringOrdinal(lpString1[0], -1, L"keywords", -1, 1) == 2 && !v18 && v10 )
          {
            v19 = 0;
            v70 = 0;
            while ( (unsigned int)(v19 - 3) > 1 && v19 != 15 )
            {
              if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v70) )
                goto LABEL_156;
              v19 = v70;
            }
            if ( v19 == 15
              || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
            {
              goto LABEL_156;
            }
            v20 = (int)v14;
            v21 = SHLoadIndirectString(lpString1[0], &v10[v20], v9 - v14, 0LL);
            if ( v21 < 0 )
            {
              while ( ResultFromKnownLastError() == -2147024774 )
              {
                v53 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v52, &v59, &v58);
                v10 = v59;
                v21 = v53;
                v9 = v58;
                if ( v53 >= 0 )
                {
                  v21 = SHLoadIndirectString(lpString1[0], &v59[v20], v58 - v14, 0LL);
                  if ( v21 >= 0 )
                    goto LABEL_33;
                }
              }
              if ( v21 < 0 )
                goto LABEL_156;
            }
LABEL_33:
            v14 = -1LL;
            do
              ++v14;
            while ( v10[v14] );
            if ( (int)v14 > 0 && v10[(int)v14 - 1] != 59 )
            {
              LODWORD(v14) = v14 + 1;
              if ( v9 < (int)v14 )
              {
                v54 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer((CControlPanelTasks *)0x3B, &v59, &v58);
                v10 = v59;
                v21 = v54;
                v9 = v58;
              }
              if ( v21 < 0 )
                goto LABEL_156;
              v51 = StringCchCatW(v10, v9, (char *)L";");
              if ( v51 < 0 )
                goto LABEL_156;
            }
            v22 = 0;
            v15 = 0;
            v70 = 0;
            while ( v22 != 15 && v22 != 1 )
            {
              v23 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v70);
              v15 = v23;
              if ( v23 < 0 )
              {
                v15 = 1;
                break;
              }
              if ( v23 )
                break;
              v22 = v70;
            }
            v16 = v57;
          }
          else if ( CompareStringOrdinal(lpString1[0], -1, L"command", -1, 1) != 2 || v18 )
          {
            if ( CompareStringOrdinal(lpString1[0], -1, L"controlpanel", -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(lpString1[0], -1, L"conditions", -1, 1) == 2 && !v18 )
              {
                Element = CControlPanelTasks::_LoadTaskCondition(v47, a2, &v67);
                goto LABEL_97;
              }
LABEL_98:
              v16 = v57;
              goto LABEL_40;
            }
            if ( pv && *(_WORD *)pv )
              goto LABEL_98;
            v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"name",
                    0LL);
            if ( v15 )
              goto LABEL_98;
            if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
              goto LABEL_156;
            v27 = -1LL;
            do
              ++v27;
            while ( lpString1[0][v27] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v26, v25, lpString1[0], v27, bIgnoreCase, (char **)&pv) < 0 )
              goto LABEL_156;
            lpVtbl = a2->lpVtbl;
            v68 = 1;
            v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                    a2,
                    L"page",
                    0LL);
            if ( v15 )
              goto LABEL_98;
            if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
              goto LABEL_156;
            memset_0(v78, 0, sizeof(v78));
            if ( (int)StringCchCopyW((char *)v78, 520LL, (char *)pv) < 0
              || (int)StringCchCatW(v78, 520LL, (char *)L"\\") < 0
              || (int)StringCchCatW(v78, 520LL, (char *)lpString1[0]) < 0 )
            {
              goto LABEL_156;
            }
            CoTaskMemFree(pv);
            v31 = -1LL;
            do
              ++v31;
            while ( v78[v31] );
            v15 = _AllocStringWorker<CTCoAllocPolicy>(v30, v29, v78, v31, bIgnoreCasea, (char **)&pv);
            v16 = v57;
          }
          else
          {
            if ( (int)CControlPanelTasks::_GetElementText(v24, a2, lpString1) < 0 )
              goto LABEL_156;
            v41 = (char *)lpString1[0];
            v42 = -1LL;
            do
              ++v42;
            while ( lpString1[0][v42] );
            v43 = v42 + 1;
            pv = 0LL;
            if ( v42 + 1 < v42 )
              goto LABEL_156;
            pv = 0LL;
            if ( is_mul_ok(v43, 2uLL) )
            {
              v44 = CoTaskMemAlloc(2 * v43);
              pv = v44;
              if ( !v44 )
                goto LABEL_156;
              v45 = 0;
              StringCchCopyNExW((char *)v44, v42 + 1, v41, v42, 0LL, 0LL, 0x300u);
            }
            else
            {
              v45 = -2147024362;
            }
            if ( v45 < 0 )
              goto LABEL_156;
            v46 = CPL_MoveToNextElement(a2, 0LL);
            v9 = v58;
            v15 = v46;
            v16 = v57;
          }
        }
LABEL_40:
        if ( v15 < 0 )
          goto LABEL_156;
      }
    }
    i = CPL_MoveToNextElement(a2, L"task");
    if ( i < 0 )
    {
      while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") < 0 )
      {
        i = CPL_MoveToNextElement(a2, L"task");
        if ( i >= 0 )
          goto LABEL_81;
      }
      v8 = v60;
      goto LABEL_122;
    }
LABEL_81:
    v13 = i < 0;
  }
  while ( !i );
  v8 = v60;
LABEL_159:
  if ( !v13 )
  {
LABEL_122:
    i = CControlPanelTasks::_LoadCategoryTasks(v11, a2, L"application", v75);
    if ( i >= 0 )
    {
      if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v73) != -1 )
      {
        i = 0;
        v48 = v75;
        hdsa = 0LL;
        v49 = 0;
        do
        {
          ++v49;
          *(_QWORD *)v48 = 0LL;
          v48 += 8;
        }
        while ( (unsigned __int64)v49 < 0xC );
        goto LABEL_126;
      }
      i = -2147024882;
    }
  }
  CControlPanelTasks::_APPLETTASKS_Destroy(v11, (struct APPLETTASKS *)&v73);
LABEL_126:
  if ( v10 )
    CoTaskMemFree(v10);
  `vector destructor iterator'(
    v75,
    8LL,
    12,
    (void (__fastcall *)(char *))CStateChangeRegistryPackageChangeListener::SetProgressForApp);
  return (unsigned int)i;
}
