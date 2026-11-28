/*
 * XREFs of _GenerateCompletionList @ 0x1801470B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180145998 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18014713C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  HRESULT v4; // edi
  CACBackgroundJob *v5; // rax
  CACBackgroundJob *v6; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v5 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v6 = v5;
    if ( v5 )
    {
      CACBackgroundJob::GenerateCompletionList(v5, a1);
      CZeroInitNew::operator delete(v6);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
