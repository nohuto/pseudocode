/*
 * XREFs of ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804E5B54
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

__int64 __fastcall CTypeAheadFramework::_PrepareLocalApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int Instance; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  char *v7; // r12
  const struct _GUID *v8; // rdx
  int v9; // ecx
  int MaxAllowedResults; // eax
  int v11; // edx
  unsigned int v13; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+50h] BYREF
  struct IObjectCollection *v15; // [rsp+A8h] [rbp+58h] BYREF

  Instance = 0;
  if ( *((_DWORD *)this + 105) )
  {
    if ( !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v5 = (_WORD *)*((_QWORD *)this + 31);
      if ( v5 )
      {
        if ( *v5 )
        {
          v6 = (_DWORD *)((char *)this + 416);
          v13 = 0;
          v7 = (char *)this + 384;
          Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       a2,
                       0LL,
                       (__int64)this + 384,
                       0,
                       12,
                       (__int64)this + 416,
                       (__int64)&v13);
          if ( Instance >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
          {
            *((_DWORD *)this + 118) = 1;
            v15 = 0LL;
            Instance = CEnumerableObjectCollection::CreateInstance(4, v8, (void **)&v15);
            if ( Instance >= 0 )
            {
              v9 = v13 >= 0xC ? 13 : 25 - v13;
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
                if ( v14 < 0xD && v13 == 12 )
                {
                  MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v14);
                  Instance = CTypeAheadFramework::s_CopyResultsWODuplicates(
                               a2,
                               0LL,
                               (__int64)v7,
                               *v6,
                               -12 - v11 + MaxAllowedResults,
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
      }
    }
  }
  return (unsigned int)Instance;
}
