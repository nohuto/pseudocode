/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18048DAA0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18048FB6C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x180490F64 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  DWORD TickCount; // eax
  IUnknown *v3; // rcx
  _DWORD *v4; // rax
  struct IShellFolder2 *v6; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Filter_Start);
  TickCount = GetTickCount();
  v3 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v3, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v6) >= 0 )
    {
      CFilterTask::_FilterItems(this, v6);
      ((void (__fastcall *)(struct IShellFolder2 *))v6->lpVtbl->Release)(v6);
    }
    CoTaskMemFree(ppidl);
  }
  v4 = (_DWORD *)*((_QWORD *)this + 17);
  if ( v4 )
    LODWORD(v4) = *v4;
  if ( (_DWORD)v4 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_Filter_Stop);
  return 0LL;
}
