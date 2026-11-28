/*
 * XREFs of _GenerateCompletionList @ 0x1800EFD40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800EFDC8 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800F003C (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall GenerateCompletionList(CACBackgroundJobInitData *this)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  HRESULT v4; // edi
  CACBackgroundJob *v5; // rax
  CACBackgroundJob *v6; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v5 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v6 = v5;
    if ( v5 )
    {
      CACBackgroundJob::GenerateCompletionList(v5, this);
      CZeroInitNew::operator delete(v6);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( this )
    CACBackgroundJobInitData::`scalar deleting destructor'(this, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
