/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x1803DC570
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     SHBindWithFolder2Shim @ 0x180088E6C (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DE45C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x1803DF86C (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  __int64 v2; // rcx
  DWORD TickCount; // eax
  IUnknown *v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  struct IShellFolder2 *v8; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&Shell32_DefView_Filter_Start);
  TickCount = GetTickCount();
  v4 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v4, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, &v8) >= 0 )
    {
      CFilterTask::_FilterItems(this, v8);
      ((void (__fastcall *)(struct IShellFolder2 *))v8->lpVtbl->Release)(v8);
    }
    CoTaskMemFree(ppidl);
  }
  v5 = (_DWORD *)*((_QWORD *)this + 17);
  if ( v5 )
    LODWORD(v5) = *v5;
  if ( (_DWORD)v5 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_DefView_Filter_Stop);
  return 0LL;
}
