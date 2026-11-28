/*
 * XREFs of ?AddDropTarget@DragData@@AEAAJW4DropLocation@WindowArrangementViewDragData@@AEBUCRect@Geometry@@_N@Z @ 0x180435CB8
 * Callers:
 *     ?InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180436130 (-InitDropTargets@DragData@@AEAAJW4DragDataFlags@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall DragData::AddDropTarget(
        DragData *this,
        WindowArrangementViewDragData::DropLocation location,
        WindowArrangementViewDragData::DropTarget *rect,
        bool enabled)
{
  CCoSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget> > *p_m_dropTargets; // rdi
  unsigned __int64 celem; // rdx
  HRESULT v6; // ebx
  __int64 v7; // rax
  WindowArrangementViewDragData::DropTarget target; // [rsp+20h] [rbp-28h] OVERLAPPED
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_m_dropTargets = &this->m_dropTargets;
  target.location = location;
  celem = this->m_dropTargets._celem;
  v6 = 0;
  target.rect = *(Geometry::CRect *)&rect->location;
  target.enabled = enabled;
  if ( celem == this->m_dropTargets._celemCapacity )
  {
    v6 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
           &this->m_dropTargets,
           celem + 1,
           rect);
    if ( v6 < 0 )
      goto LABEL_6;
  }
  v7 = (__int64)&p_m_dropTargets->_parray[p_m_dropTargets->_celem++];
  if ( v7 )
  {
    *(_OWORD *)v7 = *(_OWORD *)&target.location;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)&target.rect.bottom;
  }
  if ( v6 < 0 )
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, 0x152u, "shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v6);
  return (unsigned int)v6;
}
