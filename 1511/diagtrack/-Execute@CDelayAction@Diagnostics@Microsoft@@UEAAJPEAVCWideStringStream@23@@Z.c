/*
 * XREFs of ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F5E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800C0BE0 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 *     ?CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800D8090 (-CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CDelayAction::Execute(
        Microsoft::Diagnostics::CDelayAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  int v6; // esi
  int all_bits; // eax
  __int64 v8; // r14
  char v9; // al
  __int64 TolerableDelay; // rdi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  HANDLE WaitableTimer; // rax
  const char *v16; // r9
  const char *v17; // r9
  DWORD v18; // eax
  const char *v19; // r9
  wil *v20; // rcx
  __int64 result; // rax
  unsigned int LastErrorPreRelease; // ebx
  char v23; // [rsp+40h] [rbp-88h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-80h] BYREF
  void **v25; // [rsp+50h] [rbp-78h] BYREF
  void *v26; // [rsp+58h] [rbp-70h]
  HANDLE Handles[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v28; // [rsp+70h] [rbp-58h]
  char *v29; // [rsp+78h] [rbp-50h] BYREF
  __int64 v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v4 = *((_QWORD *)this + 15);
    if ( *((_BYTE *)this + 144) )
    {
      std::string::string((__int64)&v29);
      std::_Random_device();
      std::string::_Tidy((void **)&v29, 1, 0LL);
      v5 = *((_DWORD *)this + 32);
      v29 = &v23;
      v30 = 32LL;
      v31 = -1;
      v6 = v5 + 0x80000000;
      if ( v5 == -1 )
        all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)&v29);
      else
        all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v29, v5 + 1);
      v8 = all_bits;
      v29 = &v23;
      v30 = 32LL;
      v31 = -1;
      if ( v6 == 2147483647 )
        v9 = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits((__int64)&v29);
      else
        v9 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)&v29, v6 - 0x7FFFFFFF);
      if ( (v9 & 1) != 0 )
        v4 -= v8;
      else
        v4 += v8;
    }
    if ( *((_BYTE *)this + 145) )
      TolerableDelay = *((_QWORD *)this + 17);
    else
      LODWORD(TolerableDelay) = Microsoft::Diagnostics::Utils::CalculateTolerance(v4);
    if ( a2 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"Delay (ms): ", 0xCuLL);
      v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v12, L"; Tolerance (ms): ", 0x12uLL);
      v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L"\r\n", 2uLL);
    }
    DueTime.QuadPart = -10000LL * (unsigned int)v4;
    WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 0, 0x1F0003u);
    if ( !WaitableTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x68,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
        v16);
    v25 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v26 = WaitableTimer;
    if ( !SetWaitableTimerEx(WaitableTimer, &DueTime, 0, 0LL, 0LL, 0LL, TolerableDelay) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x71,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
        v17);
    *(_OWORD *)Handles = 0LL;
    Handles[0] = *(HANDLE *)(xmmword_180176CF0 + 8);
    Handles[1] = v26;
    v18 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    if ( v18 )
    {
      if ( v18 == 1 )
      {
        v25 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v25);
        result = 0LL;
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x83,
                                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
                                v19);
        v25 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v25);
        result = LastErrorPreRelease;
      }
    }
    else
    {
      v25 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v25);
      result = 2277838885LL;
    }
  }
  catch ( ... )
  {
    DueTime.LowPart = wil::ResultFromCaughtException(v20);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      134LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\delayaction.cpp",
      (const char *)DueTime.LowPart);
    return DueTime.LowPart;
  }
  return result;
}
