/*
 * XREFs of ??0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z @ 0x18030DB28
 * Callers:
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E004 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E920 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

void __fastcall DragAndDropArgs::DragAndDropArgs(
        DragAndDropArgs *this,
        DragEffects dragEffects,
        CPenWorkspaceExperienceManager *sourceData,
        float externalDragProgress)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_m_sourceData; // rcx

  this->m_maxDragVisualSize = 0LL;
  p_m_sourceData = &this->m_sourceData;
  p_m_sourceData->ptr_ = 0LL;
  *(_QWORD *)&this->m_dragEffects = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_m_sourceData, sourceData);
  this->m_externalDragProgress = externalDragProgress;
  this->m_dragEffects = dragEffects;
}
