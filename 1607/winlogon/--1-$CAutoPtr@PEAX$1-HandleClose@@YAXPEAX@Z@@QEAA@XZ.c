/*
 * XREFs of ??1?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@QEAA@XZ @ 0x140061E98
 * Callers:
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x140062E28 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CAutoPtr<void *,&void HandleClose(void *)>::~CAutoPtr<void *,&void HandleClose(void *)>(void **a1)
{
  return SH<void *,SH_HANDLE>::Reset(a1);
}
