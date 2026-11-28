/*
 * XREFs of ??1?$ComPtr@VAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x180275318
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ @ 0x18009E1C4 (-RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::~ComPtr<AppSizeConstraintsCache>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::InternalRelease(a1);
}
