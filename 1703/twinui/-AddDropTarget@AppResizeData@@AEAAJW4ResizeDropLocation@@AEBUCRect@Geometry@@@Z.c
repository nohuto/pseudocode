/*
 * XREFs of ?AddDropTarget@AppResizeData@@AEAAJW4ResizeDropLocation@@AEBUCRect@Geometry@@@Z @ 0x180471BD0
 * Callers:
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180471D98 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UResizeDropTarget@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UResizeDropTarget@@@@V?$CSimpleArrayStandardCompareHelper@UResizeDropTarget@@@@V?$CSimpleArrayStandardMergeHelper@UResizeDropTarget@@@@@@QEAAJ_K0@Z @ 0x1804725A4 (-_EnsureCapacity@-$CTSimpleArray@UResizeDropTarget@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UResizeDropT.c)
 */

__int64 __fastcall AppResizeData::AddDropTarget(
        AppResizeData *this,
        ResizeDropLocation location,
        const Geometry::CRect *rect)
{
  CCoSimpleArray<ResizeDropTarget,4294967294,CSimpleArrayStandardCompareHelper<ResizeDropTarget> > *p_m_dropTargets; // rdi
  unsigned __int64 celem; // rdx
  HRESULT v5; // ebx
  __int64 v6; // r8
  ResizeDropTarget target; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_m_dropTargets = &this->m_dropTargets;
  target.location = location;
  celem = this->m_dropTargets._celem;
  v5 = 0;
  target.rect = *rect;
  if ( celem == this->m_dropTargets._celemCapacity )
  {
    v5 = CTSimpleArray<ResizeDropTarget,4294967294,CTPolicyCoTaskMem<ResizeDropTarget>,CSimpleArrayStandardCompareHelper<ResizeDropTarget>,CSimpleArrayStandardMergeHelper<ResizeDropTarget>>::_EnsureCapacity(
           &this->m_dropTargets,
           celem + 1,
           (unsigned __int64)rect);
    if ( v5 < 0 )
      goto LABEL_6;
  }
  v6 = (__int64)&p_m_dropTargets->_parray[p_m_dropTargets->_celem++];
  if ( v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)&target.location;
    *(_DWORD *)(v6 + 16) = target.rect.bottom;
  }
  if ( v5 < 0 )
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, 0xF9u, "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v5);
  return (unsigned int)v5;
}
