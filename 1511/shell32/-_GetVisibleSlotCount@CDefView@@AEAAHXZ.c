/*
 * XREFs of ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1802B777C
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x180082170 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetVisibleSlotCount(CDefView *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 152);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 80LL))(*((_QWORD *)this + 152), &v4) >= 0 )
    v2 = v4;
  if ( v2 < 0x1E )
    return 30;
  return v2;
}
