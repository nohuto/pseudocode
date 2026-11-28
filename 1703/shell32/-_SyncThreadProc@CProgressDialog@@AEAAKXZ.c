/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035F78C
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x180360B00 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800B67C8 (-InitializeDirectUI@@YAJXZ.c)
 *     SHActivateContext @ 0x1800C52E8 (SHActivateContext.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x18035AC30 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x1804B31C8 (SHFusionCreateDialogParam.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this)
{
  _BOOL8 v2; // rcx
  int v3; // eax
  int inited; // eax
  __int64 DialogParam; // rax
  bool v6; // zf
  DWORD CurrentThreadId; // eax
  struct DirectUI::Element *v9; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_ProgressDialog_SyncDialogThread_Start);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    v3 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v3;
    if ( v3 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(&v9, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(v2, 1151LL, *((_QWORD *)this + 12), CProgressDialogUI::DialogProc, v9);
        if ( DialogParam )
        {
          v6 = *((_QWORD *)this + 12) == 0LL;
          *((_QWORD *)this + 13) = DialogParam;
          if ( !v6 && (*((_BYTE *)this + 116) & 1) == 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            v2 = AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 76), 0);
            *((_DWORD *)this + 77) = v2;
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_ProgressDialog_SyncDialogThread_Stop);
  return 1LL;
}
