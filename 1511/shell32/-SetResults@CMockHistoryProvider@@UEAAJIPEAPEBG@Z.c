/*
 * XREFs of ?SetResults@CMockHistoryProvider@@UEAAJIPEAPEBG@Z @ 0x1804EA4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x1804EA5AC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMockHistoryProvider::SetResults(
        CMockHistoryProvider *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  __int64 v4; // rdi
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  int v8; // ebp
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h]
  char *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = a2;
  CMockLocalProvider::_ResetResultArray((CMockHistoryProvider *)((char *)this - 8));
  v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)this + 16,
         a3 != 0LL ? (unsigned int)v4 + 1 : 1);
  if ( v8 >= 0 && (_DWORD)v4 )
  {
    do
    {
      v9 = *a3;
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, (__int64)v6, v9, v10, v13, &v14);
      if ( v8 >= 0 )
      {
        v11 = *((_QWORD *)this + 3);
        if ( v11 != *((_QWORD *)this + 5)
          || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                    (__int64)this + 16,
                    v11 + 1) >= 0 )
        {
          v6 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
          if ( v6 )
            *v6 = v14;
        }
      }
      ++a3;
      --v4;
    }
    while ( v4 );
  }
  return (unsigned int)v8;
}
