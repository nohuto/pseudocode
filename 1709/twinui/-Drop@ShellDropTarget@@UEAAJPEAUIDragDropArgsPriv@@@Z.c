/*
 * XREFs of ?Drop@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18022FE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellDropTarget::Drop(ShellDropTarget *this, IDragDropArgsPriv *pDragDropArgs)
{
  return (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, IDragDropArgsPriv *))(*(_QWORD *)this->_rgPublish._parray
                                                                                                 + 48LL))(
           this->_rgPublish._parray,
           pDragDropArgs);
}
