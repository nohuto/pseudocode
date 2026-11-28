/*
 * XREFs of SHELL32_BindToFilePlaceholderHandler @ 0x180260360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_BindToFilePlaceholderHandler(
        struct IShellItem *a1,
        struct IShellItem *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return Windows::Internal::FilePlaceholderHelper::BindToFilePlaceholderHandler(a1, a2, a3, a4, a5);
}
