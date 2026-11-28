/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x18002CB80
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D150 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18002D574 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1803EB56C (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  int v4; // r8d
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v6 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v5 > 0x1000 )
        v6 = v5 + 4096;
      v7 = v6;
      if ( a2 > v6 )
        v7 = a2;
      if ( v7 <= 0xFFFFFFFE )
      {
        v2 = v6;
        if ( a2 > v6 )
          v2 = a2;
      }
      v9[0] = 0LL;
      if ( is_mul_ok(v2, 0x10uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(v9, (v2 * (unsigned __int128)0x10uLL) >> 64, *(void **)a1, 16 * v2, v9);
        if ( v4 >= 0 )
        {
          *(void **)a1 = v9[0];
          *(_QWORD *)(a1 + 24) = v2;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
