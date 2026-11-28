/*
 * XREFs of ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x18041D144
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18041D7C4 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18041D1F4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
        CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry> > *this,
        const StackEntry *t,
        WindowArrangementViewDragData::DropTarget *iElem)
{
  WindowArrangementViewDragData::DropTarget *celem; // rax
  int v4; // esi
  unsigned __int64 v8; // rbp
  WindowArrangementViewDragData::DropTarget *v9; // rax
  StackEntry *v10; // rcx

  celem = (WindowArrangementViewDragData::DropTarget *)this->_celem;
  v4 = 0;
  if ( iElem >= celem )
    celem = iElem;
  v8 = (unsigned __int64)&celem->location + 1;
  if ( (unsigned __int64)&celem->location + 1 <= this->_celemCapacity
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)this,
               (unsigned __int64)&celem->location + 1,
               iElem),
        v4 >= 0) )
  {
    v9 = (WindowArrangementViewDragData::DropTarget *)this->_celem;
    if ( iElem < v9 )
      memmove(&this->_parray[(_QWORD)iElem + 1], &this->_parray[(_QWORD)iElem], 24 * ((char *)v9 - (char *)iElem));
    this->_celem = v8;
    if ( v4 >= 0 )
    {
      v10 = &this->_parray[(_QWORD)iElem];
      if ( v10 )
        StackEntry::StackEntry(v10, t);
    }
  }
  return (unsigned int)v4;
}
