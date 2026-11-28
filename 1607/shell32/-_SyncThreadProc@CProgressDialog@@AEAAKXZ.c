/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800226E0
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x18001AF10 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     SHFusionCreateDialogParam @ 0x180014F08 (SHFusionCreateDialogParam.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x180024DE4 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     SHDeactivateContext @ 0x180057DF4 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x180057E14 (SHActivateContext.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18010BA7C (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  int inited; // eax
  __int64 v6; // rcx
  HWND DialogParam; // rax
  DWORD CurrentThreadId; // eax
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ShellTask_ProgressDialog_SyncDialogThread_Start);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  v2 = 0;
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    v4 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v4;
    if ( v4 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0 && (int)CProgressDialogUI::Create(&v10, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        DialogParam = SHFusionCreateDialogParam(
                        v6,
                        (const WCHAR *)0x47F,
                        *((HWND *)this + 12),
                        (INT_PTR (__cdecl *)(HWND, UINT, WPARAM, LPARAM))CProgressDialogUI::DialogProc,
                        (LPARAM)v10);
        if ( DialogParam )
        {
          *((_QWORD *)this + 13) = DialogParam;
          if ( *((_QWORD *)this + 12) )
          {
            if ( (*((_BYTE *)this + 116) & 1) == 0 )
            {
              CurrentThreadId = GetCurrentThreadId();
              LOBYTE(v2) = AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 76), 0);
              *((_DWORD *)this + 77) = v2;
            }
          }
        }
      }
    }
    SHDeactivateContext(ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_ProgressDialog_SyncDialogThread_Stop);
  return 1LL;
}
