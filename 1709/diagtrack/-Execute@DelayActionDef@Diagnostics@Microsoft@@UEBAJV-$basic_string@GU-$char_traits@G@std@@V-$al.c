/*
 * XREFs of ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004A20 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180106F84 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18019ED24 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::Execute(
        __int64 a1,
        void *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 UniformDistributionRandomIntIn; // r14
  __int64 v10; // rcx
  __int64 TolerableDelay; // rbx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  HANDLE WaitableTimer; // rdi
  const char *v17; // r9
  const char *v18; // r9
  DWORD v19; // eax
  const char *v20; // r9
  unsigned int LastError; // ebx
  _BYTE v23[8]; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-80h] BYREF
  void *v25; // [rsp+50h] [rbp-78h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v27; // [rsp+68h] [rbp-60h]
  void *v28; // [rsp+70h] [rbp-58h]
  _QWORD v29[4]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  v28 = a2;
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(a1 + 96) )
  {
    std::string::string(v29, word_1801BB94C, a3);
    std::_Random_device();
    std::string::~string((__int64)v29);
    UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                                       v8,
                                       *(_QWORD *)(a1 + 80),
                                       v23);
    if ( (Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
            v10,
            *(_QWORD *)(a1 + 80),
            v23) & 1) != 0 )
      v7 -= UniformDistributionRandomIntIn;
    else
      v7 += UniformDistributionRandomIntIn;
  }
  if ( *(_BYTE *)(a1 + 97) )
    TolerableDelay = *(_QWORD *)(a1 + 88);
  else
    LODWORD(TolerableDelay) = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v7);
  if ( a4 )
  {
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Delay (ms): ", 0xCuLL);
    v13 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(appended);
    v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, L"; Tolerance (ms): ", 0x12uLL);
    v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"\r\n", 2uLL);
  }
  DueTime.QuadPart = -10000LL * (unsigned int)v7;
  WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !WaitableTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v17);
  v25 = WaitableTimer;
  if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v18);
  *(_OWORD *)Handles = 0LL;
  Handles[0] = *(HANDLE *)xmmword_18026EAD8;
  Handles[1] = WaitableTimer;
  v19 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v25);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x75,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                    v20);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v25);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return LastError;
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v25);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2277838885LL;
  }
}
