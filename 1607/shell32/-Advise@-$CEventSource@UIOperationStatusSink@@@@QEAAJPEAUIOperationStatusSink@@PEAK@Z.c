/*
 * XREFs of ?Advise@?$CEventSource@UIOperationStatusSink@@@@QEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x180195E4C
 * Callers:
 *     ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x180165910 (-Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IOperationStatusSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // esi
  char v7; // cl
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdi
  _QWORD *v11; // rdx
  _QWORD *v13; // rax

  *a3 = 0;
  v6 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
         a1,
         5uLL);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= *(_QWORD *)(a1 + 8) )
        break;
      v13 = (_QWORD *)(*(_QWORD *)a1 + 8 * v8);
      if ( *v13 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        if ( v13 )
          *v13 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( !v7 );
    if ( v7 )
      goto LABEL_11;
    v9 = *(_QWORD *)(a1 + 8);
    LODWORD(v10) = 0;
    v6 = 0;
    if ( v9 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                 a1,
                 v9 + 1),
          v6 >= 0) )
    {
      v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v11 )
        *v11 = a2;
      v10 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v10;
LABEL_11:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
