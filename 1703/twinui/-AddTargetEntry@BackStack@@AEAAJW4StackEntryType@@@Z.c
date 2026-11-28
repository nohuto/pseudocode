/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18041D3F0
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke @ 0x180072A70 (CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___--Invoke.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18041D1F4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18041E198 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(BackStack *this, StackEntryType type)
{
  unsigned __int64 celem; // rdx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  StackEntryType *p_type; // rax
  int v8; // edi
  WindowArrangementViewDragData::DropTarget *v9; // r8
  HRESULT v10; // eax
  HRESULT v11; // edi
  unsigned __int64 v12; // rdx
  StackEntry entry; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]

  celem = this->m_stack._celem;
  if ( !celem )
    return 0LL;
  memset(&entry, 0, sizeof(entry));
  v5 = 0LL;
  v6 = 0LL;
  p_type = &this->m_stack._parray->type;
  while ( *p_type )
  {
    ++v6;
    p_type += 6;
    if ( v6 >= celem )
    {
      v8 = -2147319765;
      goto LABEL_7;
    }
  }
  v5 = v6;
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.viewTarget);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry);
  if ( v8 < 0 )
    goto LABEL_12;
  v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
          &this->m_stack,
          v5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( !this->m_stack._celem )
      return 0LL;
LABEL_12:
    memset(&entry, 0, sizeof(entry));
    v12 = this->m_stack._celem;
    if ( v12 == this->m_stack._celemCapacity
      && (v11 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                  (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)this,
                  v12 + 1,
                  v9),
          v11 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x156u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v11);
    }
    else
    {
      if ( &this->m_stack._parray[++this->m_stack._celem] != (StackEntry *)24 )
        StackEntry::StackEntry(&this->m_stack._parray[this->m_stack._celem - 1], &entry);
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.viewTarget);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry);
    return (unsigned int)v11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x150u,
    "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v10);
  return (unsigned int)v11;
}
