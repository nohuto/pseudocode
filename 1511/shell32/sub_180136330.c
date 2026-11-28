/*
 * XREFs of sub_180136330 @ 0x180136330
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180132BA0 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x180134E20 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall sub_180136330(struct CACBackgroundJobInitData *a1)
{
  HRESULT v2; // edi
  CACBackgroundJob *v3; // rax
  CACBackgroundJob *v4; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    v3 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v4 = v3;
    if ( v3 )
    {
      CACBackgroundJob::GenerateCompletionList(v3, a1);
      CZeroInitNew::operator delete(v4);
    }
    if ( !v2 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
