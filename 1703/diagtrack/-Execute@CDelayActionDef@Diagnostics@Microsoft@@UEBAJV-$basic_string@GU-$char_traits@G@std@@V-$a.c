/*
 * XREFs of ?Execute@CDelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180059430 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800D11B8 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1801430F4 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CDelayActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  unsigned __int64 v7; // rbx
  int v8; // r12d
  int v9; // r12d
  int all_bits; // eax
  __int64 v11; // r14
  char v12; // al
  __int64 TolerableDelay; // rdi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  HANDLE WaitableTimer; // rbx
  const char *v19; // r9
  const char *v20; // r9
  DWORD v21; // eax
  const char *v22; // r9
  unsigned int LastError; // ebx
  char v25; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-80h] BYREF
  void *v27; // [rsp+50h] [rbp-78h] BYREF
  HANDLE Handles[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v29; // [rsp+68h] [rbp-60h]
  __int64 v30; // [rsp+70h] [rbp-58h]
  char *v31; // [rsp+78h] [rbp-50h] BYREF
  __int64 v32; // [rsp+80h] [rbp-48h]
  int v33; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v29 = -2LL;
  v30 = a2;
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(a1 + 96) )
  {
    std::string::string((__int64)&v31, byte_1801A5432);
    std::_Random_device();
    std::string::_Tidy_deallocate_only((__int64)&v31);
    v8 = *(_DWORD *)(a1 + 80);
    v31 = &v25;
    v32 = 32LL;
    v33 = -1;
    v9 = v8 + 0x80000000;
    if ( v9 == 0x7FFFFFFF )
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(&v31);
    else
      all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v31, v9 - 0x7FFFFFFF);
    v11 = all_bits;
    v31 = &v25;
    v32 = 32LL;
    v33 = -1;
    if ( v9 == 0x7FFFFFFF )
      v12 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(&v31);
    else
      v12 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v31, v9 - 0x7FFFFFFF);
    if ( (v12 & 1) != 0 )
      v7 -= v11;
    else
      v7 += v11;
  }
  if ( *(_BYTE *)(a1 + 97) )
    TolerableDelay = *(_QWORD *)(a1 + 88);
  else
    LODWORD(TolerableDelay) = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v7);
  if ( a4 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Delay (ms): ", 0xCuLL);
    v15 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
    v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"; Tolerance (ms): ", 0x12uLL);
    v17 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v16);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L"\r\n", 2uLL);
  }
  DueTime.QuadPart = -10000LL * (unsigned int)v7;
  WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !WaitableTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v19);
  v27 = WaitableTimer;
  if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x73,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
      v20);
  *(_OWORD *)Handles = 0LL;
  Handles[0] = *(HANDLE *)xmmword_18024C508;
  Handles[1] = WaitableTimer;
  v21 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
      std::wstring::_Tidy_deallocate_only(a2);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x85,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\delayaction.cpp",
                    v22);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
      std::wstring::_Tidy_deallocate_only(a2);
      return LastError;
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v27);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2277838885LL;
  }
}
