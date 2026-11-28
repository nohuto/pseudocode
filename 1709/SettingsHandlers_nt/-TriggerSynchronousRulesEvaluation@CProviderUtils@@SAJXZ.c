/*
 * XREFs of ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x180226378
 * Callers:
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x18008C0B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ @ 0x18022628C (-Reset@-$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ.c)
 */

__int64 CProviderUtils::TriggerSynchronousRulesEvaluation(void)
{
  HMODULE Library; // rbx
  signed int LastError; // eax
  unsigned int v2; // ebx
  int v3; // ecx
  FARPROC ProcAddress; // rbx
  HMODULE ModuleHandleW; // rax
  int v6; // eax
  HMODULE v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  Library = LoadLibraryExW(L"SPPC.DLL", 0LL, 0);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v8);
  if ( !Library )
  {
    v8 = 0LL;
LABEL_3:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v2 = -2147467259;
    }
    v3 = v2;
    goto LABEL_11;
  }
  v8 = Library;
  ProcAddress = GetProcAddress(Library, "SLpTriggerServiceWorker");
  if ( !ProcAddress )
    goto LABEL_3;
  ModuleHandleW = GetModuleHandleW(0LL);
  v6 = ((__int64 (__fastcall *)(_QWORD, HMODULE, const wchar_t *, _QWORD))ProcAddress)(
         0LL,
         ModuleHandleW,
         L"syncreeval",
         0LL);
  v2 = v6;
  if ( v6 < 0 )
  {
    v3 = v6;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v8);
  return v2;
}
