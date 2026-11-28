/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1802306D8
 * Callers:
 *     _DragViewTracker::BeginOperation_::_1_::dtor$0 @ 0x180230C1E (_DragViewTracker--BeginOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x180230D61 (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->spView);
}
