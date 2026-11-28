/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x1804E6CC4
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x180211030 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E9CFC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_StoreProviderResults(void *a1, unsigned int a2, _QWORD *a3, __int64 *a4)
{
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int i; // r15d
  __int64 v9; // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rdx
  void **v12; // rdx
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  struct ITextTypeAheadResult *v16; // [rsp+70h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  if ( a3[1] )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a4 + 24))(a4, &v15);
    if ( v6 >= 0 )
    {
      v7 = 25;
      if ( v15 < 0x19 )
        v7 = v15;
      for ( i = 0; i < v7; ++i )
      {
        if ( v6 < 0 )
          break;
        v9 = *a4;
        v16 = 0LL;
        v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ITextTypeAheadResult **))(v9 + 32))(
               a4,
               i,
               &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
               &v16);
        if ( v6 >= 0 )
        {
          v14 = 0LL;
          v6 = CRichTypeAheadResult::s_CreateInstance(v16, v10, &v14);
          if ( v6 >= 0 )
          {
            v11 = a3[1];
            v6 = 0;
            if ( v11 != a3[3]
              || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (__int64)a3,
                         v11 + 1),
                  v6 >= 0) )
            {
              v12 = (void **)(*a3 + 8 * a3[1]++);
              if ( v12 )
              {
                *v12 = v14;
                if ( v14 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
      }
    }
  }
  return (unsigned int)v6;
}
