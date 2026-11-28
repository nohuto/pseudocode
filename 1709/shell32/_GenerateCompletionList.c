/*
 * XREFs of _GenerateCompletionList @ 0x1800FC0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800D712C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800D73B4 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1)
{
  __int64 v2; // rcx
  HRESULT v3; // edi
  CACBackgroundJob *v4; // rax
  CACBackgroundJob *v5; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_ACThread_GenerationCompletionListThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    v4 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v5 = v4;
    if ( v4 )
    {
      CACBackgroundJob::GenerateCompletionList(v4, a1);
      CZeroInitNew::operator delete(v5);
    }
    if ( !v3 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
