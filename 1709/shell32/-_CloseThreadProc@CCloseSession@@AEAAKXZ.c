/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CED1C
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z @ 0x1803CF230 (-s_CloseThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800EEF64 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x1803CECF0 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this)
{
  HANDLE EventW; // rax
  CMountPoint *v3; // rdi
  HANDLE Thread; // rsi
  __int64 v5; // rcx
  DWORD ThreadId[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_CloseSession_CloseThread_Start);
  if ( (int)CMountPoint::GetMountPoint(*(unsigned int *)this, (struct CMountPoint **)ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v3 = *(CMountPoint **)ThreadId;
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      Thread = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)v3 + 296LL))(v3);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId[0], 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(v3);
  }
  CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_CloseSession_CloseThread_Stop);
  return 0LL;
}
