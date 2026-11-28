/*
 * XREFs of ?_ReleaseDescriptionCB@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x1801DF910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _ReleaseDescriptionCB(__int64 *a1)
{
  SafeRelease<IUpdatableItemSet>(a1);
}
