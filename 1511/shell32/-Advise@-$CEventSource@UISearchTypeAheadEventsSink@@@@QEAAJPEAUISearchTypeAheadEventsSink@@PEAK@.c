/*
 * XREFs of ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x1804E42FC
 * Callers:
 *     ?Advise@CTypeAheadFramework@@UEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x1804E43F0 (-Advise@CTypeAheadFramework@@UEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CEventSource<ISearchTypeAheadEventsSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  char v9; // al
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi

  *a3 = 0;
  v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         a1,
         5uLL);
  if ( v7 >= 0 )
  {
    v9 = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= *(_QWORD *)(a1 + 8) )
        break;
      v6 = (_QWORD *)(*(_QWORD *)a1 + 8 * v10);
      if ( *v6 )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( v6 )
          *v6 = a2;
        *a3 = v10;
      }
      ++v10;
    }
    while ( !v9 );
    if ( v9 )
      goto LABEL_18;
    v11 = *(_QWORD *)(a1 + 8);
    LODWORD(v12) = 0;
    v7 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 a1,
                 v11 + 1),
          v7 >= 0) )
    {
      v6 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v6 )
        *v6 = a2;
      v12 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v7 >= 0 )
    {
      *a3 = v12;
LABEL_18:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64, unsigned __int64))(*(_QWORD *)a2 + 8LL))(a2, v6, v8, v10);
    }
  }
  return (unsigned int)v7;
}
