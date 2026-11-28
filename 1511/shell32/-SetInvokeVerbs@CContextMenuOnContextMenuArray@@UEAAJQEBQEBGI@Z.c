/*
 * XREFs of ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1804F6500
 * Callers:
 *     <none>
 * Callees:
 *     IContextMenu_SetInvokeVerbs @ 0x1804F3128 (IContextMenu_SetInvokeVerbs.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::SetInvokeVerbs(
        CContextMenuOnContextMenuArray *this,
        const unsigned __int16 *const *const a2,
        unsigned int a3)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 4); i = (unsigned int)(i + 1) )
    IContextMenu_SetInvokeVerbs(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + i + 6), (__int64)a2, a3);
  return 0LL;
}
