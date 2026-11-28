/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18046BF04
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18046BBBC (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x180469EBC (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18046AE4C (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B18C (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B394 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B590 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046B9F4 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18046BC48 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18046CC44 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804854E0 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  __int64 v2; // rcx
  int v3; // eax
  _WORD *v4; // rdx
  __int64 v5; // rcx
  const struct _GUID *v6; // rdx
  int Instance; // edi
  int v8; // ecx
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edx
  int MaxAllowedResults; // eax
  int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // edi
  __int64 *v17; // rcx
  _WORD *v18; // rax
  __int64 v19; // rcx
  const struct _GUID *v20; // rdx
  __int64 v21; // rcx
  int v22; // edx
  int v23; // eax
  int v24; // edx
  _WORD *v25; // rax
  __int64 v26; // rcx
  const struct _GUID *v27; // rdx
  int v28; // edx
  int v29; // eax
  _WORD *v30; // rax
  __int64 v31; // rcx
  const struct _GUID *v32; // rdx
  int v33; // edx
  int v34; // eax
  int v35; // r11d
  struct IObjectCollection *v36; // r10
  _WORD *v37; // rax
  __int64 v38; // rcx
  const struct _GUID *v39; // rdx
  int v40; // edx
  int v41; // eax
  struct IObjectCollection *v42; // r10
  int v43; // r11d
  char *v44; // rax
  _WORD *v45; // rax
  int QueryId; // eax
  __int64 v47; // rcx
  struct IObjectCollection *v49; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v50; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v51; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v52; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v53; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v54; // [rsp+20h] [rbp-48h]
  struct IObjectCollection *v55; // [rsp+50h] [rbp-18h] BYREF
  struct IObjectCollection *v56[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v57; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp+50h] BYREF
  struct IObjectCollection *v59; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v60; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *((unsigned int *)this + 15);
  if ( (v2 & 7) == 7 )
  {
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !*((_DWORD *)this + 106) && !*((_DWORD *)this + 118) )
      {
        v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_135:
        Instance = v3;
        goto LABEL_136;
      }
      goto LABEL_137;
    }
    if ( !*((_DWORD *)this + 106) )
    {
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v4 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v4 || !*v4) && (v2 & 8) == 0 )
        goto LABEL_137;
      v5 = *((_QWORD *)this + 38);
      v57 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, &v57);
      if ( Instance < 0 )
        goto LABEL_138;
      if ( *((_DWORD *)this + 105) && *((_DWORD *)this + 117) )
      {
        *((_DWORD *)this + 106) = 1;
        *((_DWORD *)this + 118) = 1;
        v55 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(v2, v6, (void **)&v55);
        if ( Instance >= 0 )
        {
          v8 = v57 >= 2 ? 11 : 13 - v57;
          v49 = (struct IObjectCollection *)*((_QWORD *)this + 38);
          v58 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v55,
                       v49,
                       (__int64)this + 384,
                       0,
                       v8,
                       (__int64)this + 416,
                       (__int64)&v58);
          if ( Instance >= 0 )
          {
            if ( v58 < 0xB && v57 == 2 )
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           *((struct IObjectCollection **)this + 39),
                           *((struct IObjectCollection **)this + 38),
                           (__int64)this + 336,
                           *((_DWORD *)this + 92),
                           11 - v58,
                           (__int64)this + 368,
                           0LL);
            if ( Instance >= 0 )
            {
              v56[0] = 0LL;
              if ( (int)CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)v56) >= 0
                && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 38) + 24LL))(
                     *((_QWORD *)this + 38),
                     &v57) >= 0 )
              {
                v11 = *((_QWORD *)this + 39);
                LODWORD(v59) = 0;
                if ( (*(int (__fastcall **)(__int64, struct IObjectCollection **))(*(_QWORD *)v11 + 24LL))(v11, &v59) >= 0 )
                {
                  v57 += (unsigned int)v59;
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v55->lpVtbl->GetCount)(
                         v55,
                         &v58) >= 0 )
                  {
                    v12 = v58 + v57 >= 0xD ? 12 : 25 - v58 - v57;
                    v50 = (struct IObjectCollection *)*((_QWORD *)this + 38);
                    v60 = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                v56[0],
                                v50,
                                (__int64)this + 432,
                                0,
                                v12,
                                0LL,
                                (__int64)&v60) >= 0
                      && v60 < 0xC
                      && (v57 >= 2 || v58 >= 0xB) )
                    {
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v60);
                      v15 = MaxAllowedResults - v14 - v58 - v57;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  *((struct IObjectCollection **)this + 39),
                                  *((struct IObjectCollection **)this + 38),
                                  (__int64)this + 336,
                                  *((_DWORD *)this + 92),
                                  (v15 + 1) >> 1,
                                  (__int64)this + 368,
                                  (__int64)&v60) >= 0 )
                      {
                        v16 = v15 - v60;
                        if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                    v55,
                                    *((struct IObjectCollection **)this + 38),
                                    (__int64)this + 384,
                                    *((_DWORD *)this + 104),
                                    v16,
                                    (__int64)this + 416,
                                    (__int64)&v60) >= 0
                          && v60 < v16 )
                        {
                          CTypeAheadFramework::s_CopyResultsWODuplicates(
                            *((struct IObjectCollection **)this + 39),
                            *((struct IObjectCollection **)this + 38),
                            (__int64)this + 336,
                            *((_DWORD *)this + 92),
                            v16 - v60,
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
                           v55);
              if ( Instance >= 0 && *((_DWORD *)this + 117) )
                Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39)
                                                                                         + 48LL))(
                             *((_QWORD *)this + 39),
                             v56[0]);
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v56);
            }
          }
        }
        v17 = (__int64 *)&v55;
        goto LABEL_118;
      }
LABEL_136:
      if ( Instance < 0 )
        goto LABEL_138;
      goto LABEL_137;
    }
    if ( *((_DWORD *)this + 118) )
      goto LABEL_137;
    v18 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v18 || !*v18) && (v2 & 8) == 0 )
      goto LABEL_137;
    v19 = *((_QWORD *)this + 38);
    v57 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v57);
    if ( Instance < 0 )
      goto LABEL_138;
    v59 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v21, v20, (void **)&v59);
    if ( Instance >= 0 )
    {
      v22 = v57 >= 0xD ? 12 : 25 - v57;
      v51 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v58 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v59,
                   v51,
                   (__int64)this + 432,
                   0,
                   v22,
                   0LL,
                   (__int64)&v58);
      if ( Instance >= 0 )
      {
        if ( v58 < 0xC && v57 >= 0xD )
        {
          v23 = CTypeAheadFramework::_GetMaxAllowedResults(this, v58);
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)this + 39),
                       *((struct IObjectCollection **)this + 38),
                       (__int64)this + 384,
                       *((_DWORD *)this + 104),
                       v23 - v24 - v57,
                       (__int64)this + 416,
                       (__int64)&v58);
        }
        if ( Instance >= 0 && *((_DWORD *)this + 117) )
          goto LABEL_116;
      }
    }
    goto LABEL_117;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v30 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v30 || !*v30) && (v2 & 8) == 0 )
        goto LABEL_137;
      v31 = *((_QWORD *)this + 38);
      v57 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v31 + 24LL))(v31, &v57);
      if ( Instance < 0 )
        goto LABEL_138;
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_136;
      *((_DWORD *)this + 118) = 1;
      v59 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v32, (void **)&v59);
      if ( Instance < 0 )
        goto LABEL_117;
      v33 = v57 >= 2 ? 23 : 25 - v57;
      v53 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v58 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v59,
                   v53,
                   (__int64)this + 432,
                   0,
                   v33,
                   0LL,
                   (__int64)&v58);
      if ( Instance < 0 )
        goto LABEL_117;
      if ( v58 >= 0x17 || v57 != 2 )
        goto LABEL_115;
      v34 = CTypeAheadFramework::_GetMaxAllowedResults(this, v58);
      v29 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v36,
              (__int64)this + 336,
              *((_DWORD *)this + 92),
              -2 - v35 + v34,
              0LL,
              0LL);
    }
    else
    {
      if ( (v2 & 6) != 6 )
      {
        if ( (v2 & 1) != 0 )
        {
          if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
            goto LABEL_137;
          *((_DWORD *)this + 94) = 1;
          v44 = (char *)this + 336;
        }
        else
        {
          if ( (v2 & 2) == 0 )
          {
            if ( (v2 & 4) != 0
              && *((_DWORD *)this + 117)
              && ((v45 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v45 || (v2 & 8) != 0)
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
              goto LABEL_135;
            }
            goto LABEL_137;
          }
          if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
            goto LABEL_137;
          *((_DWORD *)this + 106) = 1;
          v44 = (char *)this + 384;
        }
        v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               *((struct IObjectCollection **)this + 39),
               0LL,
               (__int64)v44,
               0,
               25,
               0LL,
               0LL);
        goto LABEL_135;
      }
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*((_DWORD *)this + 118) )
        {
          v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_135;
        }
        goto LABEL_137;
      }
      if ( *((_DWORD *)this + 118) )
        goto LABEL_137;
      v37 = (_WORD *)*((_QWORD *)this + 31);
      if ( (!v37 || !*v37) && (v2 & 8) == 0 )
        goto LABEL_137;
      v38 = *((_QWORD *)this + 38);
      v57 = 0;
      Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 24LL))(v38, &v57);
      if ( !*((_DWORD *)this + 117) )
        goto LABEL_136;
      *((_DWORD *)this + 118) = 1;
      v59 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(v2, v39, (void **)&v59);
      if ( Instance < 0 )
        goto LABEL_117;
      v40 = v57 >= 0xC ? 13 : 25 - v57;
      v54 = (struct IObjectCollection *)*((_QWORD *)this + 38);
      v58 = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v59,
                   v54,
                   (__int64)this + 432,
                   0,
                   v40,
                   0LL,
                   (__int64)&v58);
      if ( Instance < 0 )
        goto LABEL_117;
      if ( v58 >= 0xD || v57 != 12 )
      {
LABEL_115:
        if ( Instance >= 0 )
LABEL_116:
          Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection *))(**((_QWORD **)this + 39) + 48LL))(
                       *((_QWORD *)this + 39),
                       v59);
LABEL_117:
        v17 = (__int64 *)&v59;
LABEL_118:
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v17);
        goto LABEL_136;
      }
      v41 = CTypeAheadFramework::_GetMaxAllowedResults(this, v58);
      v29 = CTypeAheadFramework::s_CopyResultsWODuplicates(
              *((struct IObjectCollection **)this + 39),
              v42,
              (__int64)this + 384,
              *((_DWORD *)this + 104),
              -12 - v43 + v41,
              0LL,
              0LL);
    }
LABEL_114:
    Instance = v29;
    goto LABEL_115;
  }
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 106) )
      goto LABEL_137;
    v25 = (_WORD *)*((_QWORD *)this + 31);
    if ( !v25 || !*v25 || !*((_DWORD *)this + 105) )
      goto LABEL_137;
    v26 = *((_QWORD *)this + 38);
    v57 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v57);
    if ( Instance < 0 )
      goto LABEL_138;
    if ( !*((_DWORD *)this + 105) )
      goto LABEL_136;
    *((_DWORD *)this + 106) = 1;
    v59 = 0LL;
    Instance = CEnumerableObjectCollection::CreateInstance(v2, v27, (void **)&v59);
    if ( Instance < 0 )
      goto LABEL_117;
    v28 = v57 >= 2 ? 23 : 25 - v57;
    v52 = (struct IObjectCollection *)*((_QWORD *)this + 38);
    v58 = 0;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(v59, v52, (__int64)this + 384, 0, v28, 0LL, (__int64)&v58);
    if ( Instance < 0 )
      goto LABEL_117;
    if ( v58 >= 0x17 || v57 != 2 )
      goto LABEL_115;
    v29 = CTypeAheadFramework::s_CopyResultsWODuplicates(
            *((struct IObjectCollection **)this + 39),
            *((struct IObjectCollection **)this + 38),
            (__int64)this + 336,
            *((_DWORD *)this + 92),
            23 - v58,
            0LL,
            0LL);
    goto LABEL_114;
  }
  if ( !*((_DWORD *)this + 106) )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_135;
  }
LABEL_137:
  Instance = CTypeAheadFramework::_RemoveTrailingSeparators(
               (CTypeAheadFramework *)v2,
               *((struct IObjectCollection **)this + 39));
LABEL_138:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0d(v47, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 39) + 24LL))(
                 *((_QWORD *)this + 39),
                 &v57);
    if ( Instance >= 0 )
    {
      if ( v57 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (_QWORD *)this + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)this + 39));
    }
  }
  return (unsigned int)Instance;
}
