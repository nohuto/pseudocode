/*
 * XREFs of ?SetParent@CMenuToolbarBase@@UEAAXPEAUHWND__@@@Z @ 0x1805507F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CMenuToolbarBase::SetParent(CMenuToolbarBase *this, HWND a2)
{
  HWND v4; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  if ( a2 )
  {
    if ( !*((_QWORD *)this + 2) )
      (*(void (__fastcall **)(CMenuToolbarBase *, HWND))(*(_QWORD *)this + 192LL))(this, a2);
  }
  else
  {
    *(_QWORD *)SecuritySet = -1LL;
    v6 = -1LL;
    (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, BOOL *, _QWORD))(*(_QWORD *)this + 176LL))(
      this,
      0LL,
      SecuritySet,
      0LL);
  }
  v4 = (HWND)*((_QWORD *)this + 2);
  if ( v4 )
  {
    SetParent(v4, a2);
    SendMessageW(*((HWND *)this + 2), 0x425u, (WPARAM)a2, 0LL);
  }
}
