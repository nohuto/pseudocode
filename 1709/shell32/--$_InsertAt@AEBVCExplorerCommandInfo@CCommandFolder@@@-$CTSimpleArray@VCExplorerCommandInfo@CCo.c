/*
 * XREFs of ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x18035761C
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1803580AC (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1800DF52C (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
        _QWORD *a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  int v4; // esi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 >= v3 )
    v3 = a3;
  v8 = v3 + 1;
  if ( v3 + 1 <= a1[3]
    || (v4 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (__int64)a1,
               v3 + 1),
        v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 16 * a3 + 16), (const void *)(*a1 + 16 * a3), 16 * (v9 - a3));
    a1[1] = v8;
    v10 = *a1 + 16 * a3;
    if ( v10 )
    {
      v11 = *a2;
      *(_QWORD *)v10 = *a2;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *(_DWORD *)(v10 + 8) = *((_DWORD *)a2 + 2);
      *(_DWORD *)(v10 + 12) = *((_DWORD *)a2 + 3);
    }
  }
  return (unsigned int)v4;
}
