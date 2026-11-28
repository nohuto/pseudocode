/*
 * XREFs of ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180133DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800EEC7C (-CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  unsigned __int64 v7; // rbx
  int v8; // eax
  int v9; // r14d
  int all_bits; // eax
  __int64 v11; // r15
  char v12; // al
  unsigned __int64 TolerableDelay; // rdi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  HANDLE WaitableTimer; // rax
  const char *v19; // r9
  void *v20; // rbx
  const char *v21; // r9
  DWORD v22; // eax
  const char *v23; // r9
  unsigned int LastError; // ebx
  char v26; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-80h] BYREF
  void *v28; // [rsp+50h] [rbp-78h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v30; // [rsp+68h] [rbp-60h]
  _QWORD *v31; // [rsp+70h] [rbp-58h]
  char *v32; // [rsp+78h] [rbp-50h] BYREF
  __int64 v33; // [rsp+80h] [rbp-48h]
  int v34; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v30 = -2LL;
  v31 = a2;
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(a1 + 96) )
  {
    std::string::string((__int64)&v32, byte_18014C3CA);
    std::_Random_device();
    std::string::_Tidy(&v32, 1, 0LL);
    v8 = *(_DWORD *)(a1 + 80);
    v32 = &v26;
    v33 = 32LL;
    v34 = -1;
    v9 = v8 + 0x80000000;
    if ( v8 == -1 )
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)&v32);
    else
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v32, v8 + 1);
    v11 = all_bits;
    v32 = &v26;
    v33 = 32LL;
    v34 = -1;
    if ( v9 == 0x7FFFFFFF )
      v12 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)&v32);
    else
      v12 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v32, v9 - 0x7FFFFFFF);
    if ( (v12 & 1) != 0 )
      v7 -= v11;
    else
      v7 += v11;
  }
  if ( *(_BYTE *)(a1 + 97) )
    TolerableDelay = *(_QWORD *)(a1 + 88);
  else
    TolerableDelay = Microsoft::Diagnostics::Utils::CalculateTolerance(v7);
  if ( a4 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Delay (ms): ", 0xCuLL);
    v15 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v7);
    v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"; Tolerance (ms): ", 0x12uLL);
    v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(v16, TolerableDelay);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L"\r\n", 2uLL);
  }
  DueTime.QuadPart = -10000LL * (unsigned int)v7;
  WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
  v20 = WaitableTimer;
  if ( !WaitableTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v19);
  v28 = WaitableTimer;
  if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v21);
  *(_OWORD *)Handles = 0LL;
  Handles[0] = **((HANDLE **)&xmmword_1801CEFE0 + 1);
  Handles[1] = v20;
  v22 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
  if ( v22 )
  {
    if ( v22 == 1 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v28);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x87,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                    v23);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v28);
      std::wstring::_Tidy(a2, 1, 0LL);
      return LastError;
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v28);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2277838885LL;
  }
}
