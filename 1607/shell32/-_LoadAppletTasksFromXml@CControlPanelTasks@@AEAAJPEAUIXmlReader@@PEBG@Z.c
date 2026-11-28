/*
 * XREFs of ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B520
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012BF64 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180040F3C (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180106C60 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012A444 (-_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x18012AD9C (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B3B8 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z @ 0x18012C15C (-_GetElementText@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEBG@Z.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18012C524 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012C584 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x18012C698 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 *     ?Search@?$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z @ 0x18012C82C (-Search@-$CDSA_Base@UAPPLETTASKS@@@@QEBAHPEBUAPPLETTASKS@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z @ 0x18045113C (-_IncreaseTaskKeywordsBuffer@CControlPanelTasks@@AEAAJPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadAppletTasksFromXml(
        HDSA *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  HDSA *v8; // rdi
  int v9; // r14d
  unsigned __int16 *v10; // r15
  CControlPanelTasks *v11; // rcx
  int i; // ebx
  bool v13; // sf
  __int64 v14; // rbx
  int v15; // esi
  char v16; // r13
  int v17; // eax
  bool v18; // di
  CControlPanelTasks *v19; // rcx
  int v20; // ecx
  __int64 v21; // rdi
  HRESULT v22; // esi
  CControlPanelTasks *v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // rsi
  void *v28; // rax
  int v29; // r14d
  int Element; // eax
  CControlPanelTasks *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int64 v34; // r9
  struct IXmlReaderVtbl *lpVtbl; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // rdi
  void *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int64 v44; // r9
  CControlPanelTasks *v45; // rcx
  _QWORD *v46; // rdx
  int v47; // ecx
  int v49; // esi
  CControlPanelTasks *v50; // rcx
  int v51; // eax
  HRESULT v52; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  __int64 bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  __int64 bIgnoreCaseb; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v57; // [rsp+48h] [rbp-B8h] BYREF
  HDSA *v58; // [rsp+50h] [rbp-B0h]
  HDSA *v59; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pitem[2]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v62; // [rsp+90h] [rbp-70h]
  LPVOID v63; // [rsp+98h] [rbp-68h]
  LPVOID pv; // [rsp+A0h] [rbp-60h] BYREF
  struct ITaskCondition *v65; // [rsp+A8h] [rbp-58h] BYREF
  char v66; // [rsp+B0h] [rbp-50h]
  char v67; // [rsp+B1h] [rbp-4Fh]
  int v68; // [rsp+D0h] [rbp-30h] BYREF
  int v69; // [rsp+D4h] [rbp-2Ch] BYREF
  __int128 v70; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-10h] BYREF
  HDSA hdsa; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v73[13]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v74[3]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszOutBuf[120]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR v76[520]; // [rsp+290h] [rbp+190h] BYREF

  v59 = this;
  if ( !(unsigned int)GUIDFromStringW(a3, &v70) )
    return 2147500037LL;
  v8 = this + 13;
  v58 = v8;
  if ( (unsigned int)CDSA_Base<APPLETTASKS>::Search((_DWORD)v8, v5, v6, v7, (__int64)&v70) != -1 )
    return 2147500037LL;
  hdsa = 0LL;
  `vector constructor iterator'(
    (NULLABLESTRING *)v73,
    8LL,
    12LL,
    (void (__fastcall *)(NULLABLESTRING *))CDSA<MENUIDMAP>::`default constructor closure');
  v9 = 2560;
  v56 = 2560;
  v71 = v70;
  v10 = (unsigned __int16 *)CoTaskMemAlloc(0x1400uLL);
  v57 = v10;
  for ( i = CPL_MoveToNextElement(a2, L"task"); i < 0; i = CPL_MoveToNextElement(a2, L"task") )
  {
    if ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") >= 0 )
      goto LABEL_108;
  }
  v13 = i < 0;
  if ( i )
    goto LABEL_146;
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
            v67 = 1;
        }
      }
      else
      {
        v15 = -2147467259;
      }
      v16 = 0;
      if ( v15 < 0 )
        goto LABEL_143;
      while ( 1 )
      {
        if ( v16 )
        {
LABEL_76:
          if ( v62 && pv && *(_WORD *)v62 && *(_WORD *)pv )
          {
            if ( v10 && *v10 )
            {
              v39 = -1LL;
              do
                ++v39;
              while ( v10[v39] );
              v63 = 0LL;
              v40 = v39 + 1;
              if ( v39 + 1 >= v39 && (v63 = 0LL, is_mul_ok(v40, 2uLL)) )
              {
                v41 = CoTaskMemAlloc(2 * v40);
                v63 = v41;
                if ( v41 )
                {
                  v15 = 0;
                  StringCchCopyNExW((STRSAFE_LPWSTR)v41, v39 + 1, (char *)v10, v39, 0LL, 0LL, 0x300u);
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
              pitem[1] = v70;
              if ( DSA_InsertItem(*v59, 0x7FFFFFFF, pitem) != -1 )
              {
                memset_0(v74, 0, 0x28uLL);
                v74[0] = pitem[0];
                if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, v74) != -1 )
                  break;
              }
              CoTaskMemFree(v63);
            }
          }
LABEL_143:
          SafeRelease<IViewSettings>((__int64 *)&v65);
          CoTaskMemFree(v62);
          CoTaskMemFree(pv);
          v9 = v56;
          break;
        }
        v17 = 0;
        v68 = 0;
        while ( v17 != 1 && v17 != 15 )
        {
          if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v68) )
            goto LABEL_76;
          v17 = v68;
        }
        v18 = ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetNodeType)(a2, &v69) >= 0 && v69 == 15;
        v15 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                a2,
                lpString1,
                0LL);
        if ( v15 < 0 )
          goto LABEL_143;
        if ( CompareStringOrdinal(lpString1[0], -1, L"task", -1, 1) == 2 )
        {
          if ( !v18 )
            goto LABEL_143;
          v16 = 1;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1[0], -1, L"name", -1, 1) == 2 && !v18 )
          {
            if ( (int)CControlPanelTasks::_GetElementText(v19, a2, lpString1) < 0 )
              goto LABEL_143;
            memset_0(pszOutBuf, 0, sizeof(pszOutBuf));
            if ( SHLoadIndirectString(lpString1[0], pszOutBuf, 0x78u, 0LL) < 0 )
              goto LABEL_143;
            v26 = -1LL;
            do
              ++v26;
            while ( pszOutBuf[v26] );
            v27 = v26 + 1;
            v62 = 0LL;
            if ( v26 + 1 < v26 )
              goto LABEL_143;
            v62 = 0LL;
            if ( is_mul_ok(v27, 2uLL) )
            {
              v28 = CoTaskMemAlloc(2 * v27);
              v62 = v28;
              if ( !v28 )
                goto LABEL_143;
              v29 = 0;
              StringCchCopyNExW((STRSAFE_LPWSTR)v28, v26 + 1, (char *)pszOutBuf, v26, 0LL, 0LL, 0x300u);
            }
            else
            {
              v29 = -2147024362;
            }
            if ( v29 < 0 )
              goto LABEL_143;
            Element = CPL_MoveToNextElement(a2, 0LL);
            v9 = v56;
            goto LABEL_54;
          }
          if ( CompareStringOrdinal(lpString1[0], -1, L"keywords", -1, 1) == 2 && !v18 && v10 )
          {
            v20 = 0;
            v68 = 0;
            while ( (unsigned int)(v20 - 3) > 1 && v20 != 15 )
            {
              if ( ((unsigned int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v68) )
                goto LABEL_143;
              v20 = v68;
            }
            if ( v20 == 15
              || ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(a2, lpString1, 0LL) < 0 )
            {
              goto LABEL_143;
            }
            v21 = (int)v14;
            v22 = SHLoadIndirectString(lpString1[0], &v10[v21], v9 - v14, 0LL);
            if ( v22 < 0 )
            {
              while ( ResultFromKnownLastError() == -2147024774 )
              {
                v51 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v50, &v57, &v56);
                v10 = v57;
                v22 = v51;
                v9 = v56;
                if ( v51 >= 0 )
                {
                  v22 = SHLoadIndirectString(lpString1[0], &v57[v21], v56 - v14, 0LL);
                  if ( v22 >= 0 )
                    goto LABEL_33;
                }
              }
              if ( v22 < 0 )
                goto LABEL_143;
            }
LABEL_33:
            v14 = -1LL;
            do
              ++v14;
            while ( v10[v14] );
            if ( (int)v14 > 0 )
            {
              v23 = (CControlPanelTasks *)((int)v14 - 1);
              if ( v10[(_QWORD)v23] != 59 )
              {
                LODWORD(v14) = v14 + 1;
                if ( v9 < (int)v14 )
                {
                  v52 = CControlPanelTasks::_IncreaseTaskKeywordsBuffer(v23, &v57, &v56);
                  v10 = v57;
                  v22 = v52;
                  v9 = v56;
                }
                if ( v22 < 0 )
                  goto LABEL_143;
                v49 = StringCchCatW(v10, v9, (char *)L";");
                if ( v49 < 0 )
                  goto LABEL_143;
              }
            }
            v24 = 0;
            v15 = 0;
            v68 = 0;
            while ( v24 != 15 && v24 != 1 )
            {
              v25 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v68);
              v15 = v25;
              if ( v25 < 0 )
              {
                v15 = 1;
                break;
              }
              if ( v25 )
                break;
              v24 = v68;
            }
          }
          else
          {
            if ( CompareStringOrdinal(lpString1[0], -1, L"command", -1, 1) == 2 && !v18 )
            {
              if ( (int)CControlPanelTasks::_GetElementText(v31, a2, lpString1) < 0 )
                goto LABEL_143;
              v44 = -1LL;
              do
                ++v44;
              while ( lpString1[0][v44] );
              if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v43, v42, lpString1[0], v44, bIgnoreCase, (char **)&pv) < 0 )
                goto LABEL_143;
              Element = CPL_MoveToNextElement(a2, 0LL);
              goto LABEL_54;
            }
            if ( CompareStringOrdinal(lpString1[0], -1, L"controlpanel", -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(lpString1[0], -1, L"conditions", -1, 1) != 2 || v18 )
                goto LABEL_55;
              Element = CControlPanelTasks::_LoadTaskCondition(v45, a2, &v65);
              goto LABEL_54;
            }
            if ( !pv || !*(_WORD *)pv )
            {
              v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
                      a2,
                      L"name",
                      0LL);
              if ( !v15 )
              {
                if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                       a2,
                       lpString1,
                       0LL) < 0 )
                  goto LABEL_143;
                v34 = -1LL;
                do
                  ++v34;
                while ( lpString1[0][v34] );
                if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v33, v32, lpString1[0], v34, bIgnoreCasea, (char **)&pv) < 0 )
                  goto LABEL_143;
                lpVtbl = a2->lpVtbl;
                v66 = 1;
                v15 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))lpVtbl->MoveToAttributeByName)(
                        a2,
                        L"page",
                        0LL);
                if ( !v15 )
                {
                  if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetValue)(
                         a2,
                         lpString1,
                         0LL) < 0 )
                    goto LABEL_143;
                  memset_0(v76, 0, sizeof(v76));
                  if ( (int)StringCchCopyW((char *)v76, 520LL, (char *)pv) < 0
                    || (int)StringCchCatW(v76, 520LL, (char *)L"\\") < 0
                    || (int)StringCchCatW(v76, 520LL, (char *)lpString1[0]) < 0 )
                  {
                    goto LABEL_143;
                  }
                  CoTaskMemFree(pv);
                  v38 = -1LL;
                  do
                    ++v38;
                  while ( v76[v38] );
                  Element = _AllocStringWorker<CTCoAllocPolicy>(v37, v36, v76, v38, bIgnoreCaseb, (char **)&pv);
LABEL_54:
                  v15 = Element;
                }
              }
            }
          }
        }
LABEL_55:
        if ( v15 < 0 )
          goto LABEL_143;
      }
    }
    i = CPL_MoveToNextElement(a2, L"task");
    if ( i < 0 )
    {
      while ( (int)CControlPanelTasks::_ReachedCategoryOrEndElement(v11, a2, L"application") < 0 )
      {
        i = CPL_MoveToNextElement(a2, L"task");
        if ( i >= 0 )
          goto LABEL_92;
      }
      v8 = v58;
      goto LABEL_108;
    }
LABEL_92:
    v13 = i < 0;
  }
  while ( !i );
  v8 = v58;
LABEL_146:
  if ( !v13 )
  {
LABEL_108:
    i = CControlPanelTasks::_LoadCategoryTasks(v11, a2, L"application", v73);
    if ( i >= 0 )
    {
      if ( DSA_InsertItem(*v8, 0x7FFFFFFF, &v71) != -1 )
      {
        v46 = v73;
        i = 0;
        hdsa = 0LL;
        v47 = 0;
        do
        {
          ++v47;
          *v46++ = 0LL;
        }
        while ( (unsigned __int64)v47 < 0xC );
        v10 = v57;
        goto LABEL_113;
      }
      i = -2147024882;
    }
  }
  CControlPanelTasks::_APPLETTASKS_Destroy(v11, (struct APPLETTASKS *)&v71);
LABEL_113:
  if ( v10 )
    CoTaskMemFree(v10);
  `vector destructor iterator'(
    (char *)v73,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  return (unsigned int)i;
}
