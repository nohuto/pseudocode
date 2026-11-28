/*
 * XREFs of ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x1804F64F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetInvokeVerbs(
        CContextMenuForwarder *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  return IContextMenu_SetInvokeVerbs(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5), (__int64)a2, a3);
}
