/*
 * XREFs of ?InitializeClone@CEnumerableObjectCollection@@IEAAJPEAV1@@Z @ 0x18050398C
 * Callers:
 *     ?Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180503654 (-Clone@CEnumerableObjectCollection@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CEnumerableObjectCollection::InitializeClone(
        CEnumerableObjectCollection *this,
        struct CEnumerableObjectCollection *a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  int v4; // eax
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rdx
  _QWORD *v11; // rdx

  v2 = *((int *)this + 12);
  v3 = (_QWORD *)((char *)a2 + 40);
  v4 = *((_DWORD *)this + 12);
  if ( *((_DWORD *)this + 7) > (int)v2 )
    v4 = *((_DWORD *)this + 7);
  v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)a2 + 40,
         v4);
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    do
    {
      if ( v8 >= v2 )
        break;
      v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v8);
      if ( v9 )
      {
        v10 = v3[1];
        v7 = 0;
        if ( v10 != v3[3]
          || (v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                     (__int64)v3,
                     v10 + 1),
              v7 >= 0) )
        {
          v11 = (_QWORD *)(*v3 + 8 * v3[1]++);
          if ( v11 )
            *v11 = v9;
        }
        if ( v7 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          *((_DWORD *)a2 + 7) = *((_DWORD *)this + 7);
          *((_DWORD *)a2 + 8) = *((_DWORD *)this + 8);
        }
      }
      else
      {
        v7 = -2147418113;
      }
      ++v8;
    }
    while ( v7 >= 0 );
  }
  return (unsigned int)v7;
}
