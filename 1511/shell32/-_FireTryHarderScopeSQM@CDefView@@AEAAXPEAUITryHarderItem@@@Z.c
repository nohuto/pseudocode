/*
 * XREFs of ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1802B5B3C
 * Callers:
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x1802AE430 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CDefView::_FireTryHarderScopeSQM(CDefView *this, struct ITryHarderItem *a2)
{
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[8]; // [rsp+28h] [rbp-30h] BYREF

  memset_0(v6, 0, sizeof(v6));
  (*(void (__fastcall **)(struct ITryHarderItem *, int *))(*(_QWORD *)a2 + 80LL))(a2, &v5);
  v4 = *((_QWORD *)this + 152);
  v6[2] = v5;
  v6[0] = 1;
  v6[6] = IListControl_GetItemCount(v4, 0LL);
  v6[4] = 1;
  WinSqmAddToStream(0LL, 6177LL, 2LL, v6);
}
