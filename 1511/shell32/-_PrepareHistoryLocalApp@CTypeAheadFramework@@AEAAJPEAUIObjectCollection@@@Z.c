/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E56E4
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E5EB0 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804E60A8 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x1804E4F18 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1804E6E94 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int Instance; // esi
  _WORD *v5; // rax
  _DWORD *v6; // r12
  char *v7; // r13
  const struct _GUID *v8; // rdx
  int v9; // eax
  const struct _GUID *v10; // rdx
  int v11; // ecx
  int MaxAllowedResults; // eax
  int v13; // edx
  int v14; // ebx
  unsigned int v15; // ebx
  struct IObjectCollection *v17; // [rsp+50h] [rbp-10h] BYREF
  struct IObjectCollection *v18; // [rsp+58h] [rbp-8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v21; // [rsp+B8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( (!v5 || !*v5) && (*((_BYTE *)this + 60) & 8) == 0 )
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    v6 = (_DWORD *)((char *)this + 368);
    LODWORD(v19) = 0;
    v7 = (char *)this + 336;
    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 a2,
                 0LL,
                 (__int64)this + 336,
                 0,
                 2,
                 (__int64)this + 368,
                 (__int64)&v19);
    if ( Instance >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v17 = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v8, (void **)&v17);
      if ( Instance < 0 )
        goto LABEL_43;
      v9 = (unsigned int)v19 >= 2 ? 11 : 13 - v19;
      LODWORD(v20) = 0;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   v17,
                   0LL,
                   (__int64)this + 384,
                   0,
                   v9,
                   (__int64)this + 416,
                   (__int64)&v20);
      if ( Instance < 0 )
        goto LABEL_43;
      if ( (unsigned int)v20 < 0xB && (_DWORD)v19 == 2 )
        Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     a2,
                     0LL,
                     (__int64)v7,
                     *v6,
                     11 - (int)v20,
                     (__int64)v6,
                     0LL);
      if ( Instance < 0 )
        goto LABEL_43;
      v18 = 0LL;
      if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
        goto LABEL_35;
      *((_DWORD *)this + 118) = 1;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v10, (void **)&v18);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 *))a2->lpVtbl->GetCount)(a2, &v19);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 *))v17->lpVtbl->GetCount)(v17, &v20);
          if ( Instance >= 0 )
          {
            v11 = (unsigned int)(v20 + v19) >= 0xD ? 12 : 25 - v20 - v19;
            v21 = 0;
            Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         v18,
                         0LL,
                         (__int64)this + 432,
                         0,
                         v11,
                         0LL,
                         (__int64)&v21);
            if ( Instance >= 0 )
            {
              if ( v21 >= 0xC || (unsigned int)v19 < 2 && (unsigned int)v20 < 0xB )
              {
LABEL_35:
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                               a2,
                               v17);
                  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))v17->lpVtbl->GetCount)(
                         v17,
                         &v21) >= 0
                    && !v21 )
                  {
                    *((_DWORD *)this + 106) = 0;
                  }
                  if ( Instance >= 0 && *((_DWORD *)this + 117) )
                    Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                                 a2,
                                 v18);
                }
                goto LABEL_42;
              }
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v21);
              v14 = MaxAllowedResults - v13 - v20 - v19;
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           0LL,
                           (__int64)v7,
                           *v6,
                           (unsigned int)(v14 + 1) >> 1,
                           (__int64)v6,
                           (__int64)&v21);
              if ( Instance >= 0 )
              {
                v15 = v14 - v21;
                Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                             v17,
                             0LL,
                             (__int64)this + 384,
                             *((_DWORD *)this + 104),
                             v15,
                             (__int64)this + 416,
                             (__int64)&v21);
                if ( Instance >= 0 )
                {
                  if ( v21 < v15 )
                    Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                                 a2,
                                 0LL,
                                 (__int64)v7,
                                 *v6,
                                 v15 - v21,
                                 0LL,
                                 0LL);
                  goto LABEL_35;
                }
              }
            }
          }
        }
      }
LABEL_42:
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v18);
LABEL_43:
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v17);
    }
  }
  return (unsigned int)Instance;
}
