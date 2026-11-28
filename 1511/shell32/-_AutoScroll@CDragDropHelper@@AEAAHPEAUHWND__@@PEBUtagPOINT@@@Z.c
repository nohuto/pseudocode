/*
 * XREFs of ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x180268A28
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180267A30 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z @ 0x180268630 (-_AddTimeSample@CDragDropHelper@@AEAAHPEBUtagPOINT@@K@Z.c)
 *     ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x180268DE8 (-_CurrentVelocity@CDragDropHelper@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDragDropHelper::_AutoScroll(CDragDropHelper *this, HWND a2, const struct tagPOINT *a3)
{
  __int64 v3; // rdi
  _BOOL8 result; // rax
  DWORD TickCount; // r14d
  UINT DoubleClickTime; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 4);
  result = 0LL;
  SecuritySet = 0;
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, const struct tagPOINT *, BOOL *))(*(_QWORD *)v3 + 32LL))(v3, a3, &SecuritySet) >= 0
      && (TickCount = GetTickCount(), (unsigned int)CDragDropHelper::_AddTimeSample(this, a3, TickCount))
      && (int)CDragDropHelper::_CurrentVelocity(this) <= 20 )
    {
      DoubleClickTime = GetDoubleClickTime();
      v9 = SecuritySet;
      v10 = *((_QWORD *)this + 4);
      if ( TickCount - *((_DWORD *)this + 317) < DoubleClickTime >> 1 )
        v9 = 0;
      SecuritySet = v9;
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9, 1LL);
      result = SecuritySet;
      if ( SecuritySet )
        *((_DWORD *)this + 317) = TickCount;
    }
    else
    {
      return SecuritySet;
    }
  }
  return result;
}
