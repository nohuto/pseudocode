/*
 * XREFs of ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803E86BC
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803E6AF0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x180161CCC (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803E8D7C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::HandleInAppBackOnTarget(BackStack *this, SHELL_TARGET_IDENTIFIER id)
{
  unsigned __int64 celem; // r8
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( id == STI_START
    && (celem = this->m_stack._celem) != 0
    && this->m_stack._parray[celem - 1].type == Start
    && (v4 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
               &this->m_stack,
               celem - 1),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x40u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v4);
    return v5;
  }
  else
  {
    v7 = BackStack::OnBackStackUpdated(this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x44u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v7);
      return v8;
    }
  }
}
