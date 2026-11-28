/*
 * XREFs of ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18037F7C8
 * Callers:
 *     ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x1802A3630 (-Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z.c)
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18037F8A0 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z.c)
 *     ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z @ 0x18037F8B0 (-AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // esi
  bool v7; // r8
  unsigned __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi

  *a3 = 0;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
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
      v9 = (__int64 *)(*(_QWORD *)a1 + 8 * v8);
      v10 = *v9;
      v7 = *v9 == 0;
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( v10 );
    if ( v7 )
      goto LABEL_17;
    v11 = *(_QWORD *)(a1 + 8);
    LODWORD(v12) = 0;
    v6 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 a1,
                 v11 + 1),
          v6 >= 0) )
    {
      v8 = *(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++;
      if ( v8 )
        *(_QWORD *)v8 = a2;
      v12 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v12;
LABEL_17:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a2 + 8LL))(a2, v8);
    }
  }
  return (unsigned int)v6;
}
