/*
 * XREFs of ?DragOver@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18024CC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::DragOver(
        ShellDropTarget *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  return (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IDragDropArgsPriv *, IDragUIOverridePriv **))(*(_QWORD *)this->_rgPublish._parray + 32LL))(
           this->_rgPublish._parray,
           pDragDropArgs,
           ppDragUIVisual);
}
