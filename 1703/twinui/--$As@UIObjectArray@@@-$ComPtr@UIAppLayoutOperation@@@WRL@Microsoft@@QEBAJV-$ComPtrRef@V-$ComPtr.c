/*
 * XREFs of ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804663BC
 * Callers:
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18046A840 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x18046D1B8 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(
        Microsoft::WRL::ComPtr<IAppLayoutOperation> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectArray> > p)
{
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(p.ptr_);
  return ((__int64 (__fastcall *)(IAppLayoutOperation *, GUID *, Microsoft::WRL::ComPtr<IObjectArray> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           p.ptr_);
}
