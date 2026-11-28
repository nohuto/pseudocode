/*
 * XREFs of CSelectAllExecute_CreateInstance @ 0x1802296C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectAllExecute_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CExecuteCommon::s_CreateInstance(
           (int (*)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *))_OnSelectAll,
           a2,
           a3);
}
