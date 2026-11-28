/*
 * XREFs of ?UpdateIsEducationEnvironment@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007AECC
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_bfefe4b3cf7919af62a15d4c17c459bf__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18007B140 (wistd--_Func_impl_wistd--_Callable_obj__lambda_bfefe4b3cf7919af62a15d4c17c459bf__0__ea_18007B140.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18007B1B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__ea_18007B1B0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18006CFF4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  int ActivationFactory; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // [rsp+38h] [rbp-29h] BYREF
  char v9; // [rsp+39h] [rbp-28h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-11h] BYREF
  __int64 v12; // [rsp+68h] [rbp+7h]
  _BYTE v13[32]; // [rsp+70h] [rbp+Fh] BYREF
  char *v14; // [rsp+90h] [rbp+2Fh]
  int v15; // [rsp+98h] [rbp+37h]
  int v16; // [rsp+9Ch] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v10[1] = -2LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.Profile.EducationSettings",
    0x29u,
    0x28u);
  v10[0] = 0LL;
  ActivationFactory = RoGetActivationFactory(v12, &GUID_fc53f0ef_4d3e_4e13_9b23_505f4d091e92, v10);
  v3 = retaddr;
  if ( ActivationFactory < 0 )
  {
    v4 = 773LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v3,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_9;
  }
  v8 = 0;
  ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v10[0] + 48LL))(v10[0], &v8);
  v3 = retaddr;
  if ( ActivationFactory < 0 )
  {
    v4 = 777LL;
    goto LABEL_5;
  }
  *((_BYTE *)this + 6736) = v8 != 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v9 = *((_BYTE *)this + 6736);
    v14 = &v9;
    v15 = 1;
    v16 = 0;
    TlgWrite(v5, &unk_1801C8393, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
LABEL_9:
  if ( v10[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
}
