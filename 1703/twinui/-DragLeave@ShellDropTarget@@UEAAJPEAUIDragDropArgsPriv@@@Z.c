/*
 * XREFs of ?DragLeave@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024CC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::DragLeave(ShellDropTarget *this, IDragDropArgsPriv *pDragDropArgs)
{
  return (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IDragDropArgsPriv *))(*(_QWORD *)this->_rgPublish._parray
                                                                                                 + 40LL))(
           this->_rgPublish._parray,
           pDragDropArgs);
}
