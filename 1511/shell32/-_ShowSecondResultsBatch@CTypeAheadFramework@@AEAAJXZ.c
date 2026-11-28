/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E60A8
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5D28 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x1804E3E30 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x1804E4F18 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E52C0 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E54D8 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E56E4 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E5B54 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E5DB8 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1804E6E94 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18051DCB4 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v2; // rcx
  int v3; // eax
  _WORD *v4; // rdx
  __int64 v5; // rdi
  const struct _GUID *v6; // rdx
  int Instance; // ebx
  int v8; // ecx
  const struct _GUID *v9; // rdx
  __int64 v10; // rdi
  int v11; // edx
  int MaxAllowedResults; // eax
  int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  struct IObjectCollection **v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rdi
  const struct _GUID *v19; // rdx
  int v20; // edx
  int v21; // eax
  int v22; // edx
  _WORD *v23; // rax
  __int64 v24; // rdi
  const struct _GUID *v25; // rdx
  int v26; // edx
  int v27; // eax
  _WORD *v28; // rax
  __int64 v29; // rdi
  const struct _GUID *v30; // rdx
  int v31; // edx
  int v32; // eax
  int v33; // r11d
  struct IObjectCollection *v34; // r10
  _WORD *v35; // rax
  __int64 v36; // rdi
  const struct _GUID *v37; // rdx
  int v38; // edx
  int v39; // eax
  struct IObjectCollection *v40; // r10
  int v41; // r11d
  char *v42; // rax
  _WORD *v43; // rax
  int QueryId; // eax
  __int64 v45; // rcx
  struct IObjectCollection *SecuritySet; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *SecuritySeta; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *SecuritySetb; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *SecuritySetc; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *SecuritySetd; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *SecuritySete; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v53; // [rsp+50h] [rbp-18h] BYREF
  struct IObjectCollection *v54[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v55; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v56; // [rsp+B8h] [rbp+50h] BYREF
  struct IObjectCollection *v57; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v58; // [rsp+C8h] [rbp+60h] BYREF

  v2 = (CTypeAheadFramework *)*((unsigned int *)this + 15);
  if ( ((unsigned __int8)v2 & 7) == 7 )
  {
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !*((_DWORD *)this + 106) && !*((_DWORD *)this + 118) )
      {
        v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_136:
        Instance = v3;
        goto LABEL_137;
      }
      goto LABEL_138;
    }
    if ( !*((_DWORD *)this + 106)
      && !*((_DWORD *)this + 118)
      && ((v4 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v4 || ((unsigned __int8)v2 & 8) != 0) )
    {
      v5 = *((_QWORD *)this + 38);
      v55 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v55);
      if ( Instance < 0 )
        goto LABEL_139;
      if ( *((_DWORD *)this + 105) && *((_DWORD *)this + 117) )
      {
        *((_DWORD *)this + 106) = 1;
        *((_DWORD *)this + 118) = 1;
        v53 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(4, v6, (void **)&v53);
        if ( Instance >= 0 )
        {
          v8 = v55 >= 2 ? 11 : 13 - v55;
          SecuritySet = (struct IObjectCollection *)*((_QWORD *)this + 38);
          v56 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v53,
                       SecuritySet,
                       (__int64)this + 384,
                       0,
                       v8,
                       (__int64)this + 416,
                       (__int64)&v56);
          if ( Instance >= 0 )
          {
            if ( v56 < 0xB && v55 == 2 )
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           *((struct IObjectCollection **)this + 39),
                           *((struct IObjectCollection **)this + 38),
                           (__int64)this + 336,
                           *((_DWORD *)this + 92),
                           11 - v56,
                           (__int64)this + 368,
                           0LL);
            if ( Instance >= 0 )
            {
              v54[0] = 0LL;
              if ( CEnumerableObjectCollection::CreateInstance(4, v9, (void **)v54) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                     *((_QWORD *)this + 38),
                     &v55) >= 0 )
              {
                v10 = *((_QWORD *)this + 39);
                LODWORD(v57) = 0;
                if ( (*(int (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v10 + 24LL))(v10, &v57) >= 0 )
                {
                  v55 += (unsigned int)v57;
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v53->lpVtbl->GetCount)(
                         v53,
                         &v56) >= 0 )
                  {
                    v11 = v56 + v55 >= 0xD ? 12 : 25 - v56 - v55;
                    SecuritySeta = (struct IObjectCollection *)*((_QWORD *)this + 38);
                    v58 = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                v54[0],
                                SecuritySeta,
                                (__int64)this + 432,
                                0,
                                v11,
                                0LL,
                                (__int64)&v58) >= 0
                      && v58 < 0xC
                      && (v55 >= 2 || v56 >= 0xB) )
                    {
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v58);
                      v14 = MaxAllowedResults - v13 - v56 - v55;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  *((struct IObjectCollection **)this + 39),
                                  *((struct IObjectCollection **)this + 38),
                                  (__int64)this + 336,
                                  *((_DWORD *)this + 92),
                                  (v14 + 1) >> 1,
                                  (__int64)this + 368,
                                  (__int64)&v58) >= 0 )
                      {
                        v15 = v14 - v58;
                        if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                    v53,
                                    *((struct IObjectCollection **)this + 38),
                                    (__int64)this + 384,
                                    *((_DWORD *)this + 104),
                                    v15,
                                    (__int64)this + 416,
                                    (__int64)&v58) >= 0
                          && v58 < v15 )
                        {
                          CTypeAheadFramework::s_CopyResultsWODuplicates(
                            *((struct IObjectCollection **)this + 39),
                            *((struct IObjectCollection **)this + 38),
                            (__int64)this + 336,
                            *((_DWORD *)this + 92),
                            v15 - v58,
                            0LL,
                            0LL);
                        }
                      }
                    }
                  }
                }
              }
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                           *((_QWORD *)this + 39),
                           v53);
              if ( Instance >= 0 && *((_DWORD *)this + 117) )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39)
                                                                                         + 48LL))(
                             *((_QWORD *)this + 39),
                             v54[0]);
              ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v54);
            }
          }
        }
        v16 = &v53;
        goto LABEL_119;
      }
LABEL_137:
      if ( Instance < 0 )
        goto LABEL_139;
      goto LABEL_138;
    }
    if ( !*((_DWORD *)this + 106) || *((_DWORD *)this + 118) )
      goto LABEL_138;
    v17 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v17 || !*v17) && ((unsigned __int8)v2 & 8) == 0 )
      goto LABEL_138;
    v18 = *((_QWORD *)this + 38);
    v55 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v55);
    if ( Instance < 0 )
      goto LABEL_139;
    v57 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(4, v19, (void **)&v57);
    if ( Instance >= 0 )
    {
      v20 = v55 >= 0xD ? 12 : 25 - v55;
      SecuritySetb = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v56 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v57,
                   SecuritySetb,
                   (__int64)this + 432,
                   0,
                   v20,
                   0LL,
                   (__int64)&v56);
      if ( Instance >= 0 )
      {
        if ( v56 < 0xC && v55 >= 0xD )
        {
          v21 = CTypeAheadFramework::_GetMaxAllowedResults(this, v56);
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 384,
                       *((_DWORD *)this + 104),
                       v21 - v22 - v55,
                       (__int64)this + 416,
                       (__int64)&v56);
        }
        if ( Instance >= 0 && *((_DWORD *)this + 117) )
          goto LABEL_117;
      }
    }
    goto LABEL_118;
  }
  if ( ((unsigned __int8)v2 & 3) != 3 )
  {
    if ( ((unsigned __int8)v2 & 5) == 5 )
    {
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_136;
        }
        goto LABEL_138;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_138;
      v28 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v28 || !*v28) && ((unsigned __int8)v2 & 8) == 0 )
        goto LABEL_138;
      v29 = *((_QWORD *)this + 38);
      v55 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v55);
      if ( Instance < 0 )
        goto LABEL_139;
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_137;
      *((_DWORD *)this + 118) = 1;
      v57 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v30, (void **)&v57);
      if ( Instance < 0 )
        goto LABEL_118;
      v31 = v55 >= 2 ? 23 : 25 - v55;
      SecuritySetd = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v56 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v57,
                   SecuritySetd,
                   (__int64)this + 432,
                   0,
                   v31,
                   0LL,
                   (__int64)&v56);
      if ( Instance < 0 )
        goto LABEL_118;
      if ( v56 >= 0x17 || v55 != 2 )
        goto LABEL_116;
      v32 = CTypeAheadFramework::_GetMaxAllowedResults(this, v56);
      v27 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v34,
              (__int64)this + 336,
              *((_DWORD *)this + 92),
              -2 - v33 + v32,
              0LL,
              0LL);
    }
    else
    {
      if ( ((unsigned __int8)v2 & 6) != 6 )
      {
        if ( ((unsigned __int8)v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
            goto LABEL_138;
          *((_DWORD *)this + 94) = 1;
          v42 = (char *)this + 336;
        }
        else
        {
          if ( ((unsigned __int8)v2 & 2) == 0 )
          {
            if ( ((unsigned __int8)v2 & 4) != 0
              && *((_DWORD *)this + 117)
              && ((v43 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v43 || ((unsigned __int8)v2 & 8) != 0)
              && !*((_DWORD *)this + 118) )
            {
              *((_DWORD *)this + 118) = 1;
              v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)this + 39),
                     0LL,
                     (__int64)this + 432,
                     0,
                     25,
                     0LL,
                     0LL);
              goto LABEL_136;
            }
            goto LABEL_138;
          }
          if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
            goto LABEL_138;
          *((_DWORD *)this + 106) = 1;
          v42 = (char *)this + 384;
        }
        v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               0LL,
               (__int64)v42,
               0,
               25,
               0LL,
               0LL);
        goto LABEL_136;
      }
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_136;
        }
        goto LABEL_138;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_138;
      v35 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v35 || !*v35) && ((unsigned __int8)v2 & 8) == 0 )
        goto LABEL_138;
      v36 = *((_QWORD *)this + 38);
      v55 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v36 + 24LL))(v36, &v55);
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_137;
      *((_DWORD *)this + 118) = 1;
      v57 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v37, (void **)&v57);
      if ( Instance < 0 )
        goto LABEL_118;
      v38 = v55 >= 0xC ? 13 : 25 - v55;
      SecuritySete = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v56 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v57,
                   SecuritySete,
                   (__int64)this + 432,
                   0,
                   v38,
                   0LL,
                   (__int64)&v56);
      if ( Instance < 0 )
        goto LABEL_118;
      if ( v56 >= 0xD || v55 != 12 )
      {
LABEL_116:
        if ( Instance >= 0 )
LABEL_117:
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                       *((_QWORD *)this + 39),
                       v57);
LABEL_118:
        v16 = &v57;
LABEL_119:
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v16);
        goto LABEL_137;
      }
      v39 = CTypeAheadFramework::_GetMaxAllowedResults(this, v56);
      v27 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v40,
              (__int64)this + 384,
              *((_DWORD *)this + 104),
              -12 - v41 + v39,
              0LL,
              0LL);
    }
LABEL_115:
    Instance = v27;
    goto LABEL_116;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
      goto LABEL_138;
    v23 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v23 || !*v23 || !*((_DWORD *)this + 105) )
      goto LABEL_138;
    v24 = *((_QWORD *)this + 38);
    v55 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 24LL))(v24, &v55);
    if ( Instance < 0 )
      goto LABEL_139;
    if ( !*((_DWORD *)this + 105) )
      goto LABEL_137;
    *((_DWORD *)this + 106) = 1;
    v57 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(4, v25, (void **)&v57);
    if ( Instance < 0 )
      goto LABEL_118;
    v26 = v55 >= 2 ? 23 : 25 - v55;
    SecuritySetc = (struct IObjectCollection *)*((_QWORD *)this + 38);
    v56 = 0;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 v57,
                 SecuritySetc,
                 (__int64)this + 384,
                 0,
                 v26,
                 0LL,
                 (__int64)&v56);
    if ( Instance < 0 )
      goto LABEL_118;
    if ( v56 >= 0x17 || v55 != 2 )
      goto LABEL_116;
    v27 = CTypeAheadFramework::s_CopyResultsWODuplicates(
            *((struct IObjectCollection **)this + 39),
            *((struct IObjectCollection **)this + 38),
            (__int64)this + 336,
            *((_DWORD *)this + 92),
            23 - v56,
            0LL,
            0LL);
    goto LABEL_115;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_136;
  }
LABEL_138:
  Instance = CTypeAheadFramework::_RemoveTrailingSeparators(v2, *((struct IObjectCollection **)this + 39));
LABEL_139:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    Template_q(v45, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
                 *((_QWORD *)this + 39),
                 &v55);
    if ( Instance >= 0 )
    {
      if ( v55 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (__int64 *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
    }
  }
  return (unsigned int)Instance;
}
