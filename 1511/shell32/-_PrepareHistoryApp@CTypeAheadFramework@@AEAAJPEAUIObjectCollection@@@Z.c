/*
 * XREFs of ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E52C0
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

__int64 __fastcall CTypeAheadFramework::_PrepareHistoryApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  char *v7; // r12
  const struct _GUID *v8; // rdx
  int v9; // ecx
  int MaxAllowedResults; // eax
  int v11; // edx
  __int64 v13; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+50h] BYREF
  struct IObjectCollection *v15; // [rsp+A8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    v5 = (_WORD *)*((_QWORD *)this + 31);
    if ( v5 && *v5 || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v6 = (_DWORD *)((char *)this + 368);
      LODWORD(v13) = 0;
      v7 = (char *)this + 336;
      Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   a2,
                   0LL,
                   (__int64)this + 336,
                   0,
                   2,
                   (__int64)this + 368,
                   (__int64)&v13);
      if ( Instance >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
      {
        *((_DWORD *)this + 118) = 1;
        v15 = 0LL;
        Instance = CEnumerableObjectCollection::CreateInstance(4, v8, (void **)&v15);
        if ( Instance >= 0 )
        {
          v9 = (unsigned int)v13 >= 2 ? 23 : 25 - v13;
          v14 = 0;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       v15,
                       0LL,
                       (__int64)this + 432,
                       0,
                       v9,
                       0LL,
                       (__int64)&v14);
          if ( Instance >= 0 )
          {
            if ( v14 < 0x17 && (_DWORD)v13 == 2 )
            {
              MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v14);
              Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           0LL,
                           (__int64)v7,
                           *v6,
                           -2 - v11 + MaxAllowedResults,
                           0LL,
                           0LL);
            }
            if ( Instance >= 0 )
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))a2->lpVtbl->AddFromArray)(
                           a2,
                           v15);
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 0LL, (__int64)this + 336, 0, 3, 0LL, 0LL);
    }
  }
  return (unsigned int)Instance;
}
