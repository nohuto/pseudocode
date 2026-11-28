/*
 * XREFs of ?_OnEmptyRecycleBin@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BE420
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801ACB0C (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnEmptyRecycleBin(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  v4 = SHInvokeCommandOnPidl((HWND)a1[7].lpVtbl, 0, (LPCITEMIDLIST)a1[8].lpVtbl, a4, "empty");
  if ( v4 == 1 )
    MessageBeep(0);
  return v4;
}
