/*
 * XREFs of ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180049978
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180049CF0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_12a840c40c3617a07fc020d1141170f1__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180049D60 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd--detai.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  int ActivationFactory; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  char v8; // [rsp+38h] [rbp-19h] BYREF
  char v9; // [rsp+39h] [rbp-18h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-1h] BYREF
  __int64 v12; // [rsp+68h] [rbp+17h]
  _BYTE v13[32]; // [rsp+70h] [rbp+1Fh] BYREF
  char *v14; // [rsp+90h] [rbp+3Fh]
  int v15; // [rsp+98h] [rbp+47h]
  int v16; // [rsp+9Ch] [rbp+4Bh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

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
    v4 = 727LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v3,
      v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_9;
  }
  v8 = 0;
  ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v10[0] + 48LL))(v10[0], &v8);
  v3 = retaddr;
  if ( ActivationFactory < 0 )
  {
    v4 = 731LL;
    goto LABEL_5;
  }
  *((_BYTE *)this + 6736) = v8 != 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    v9 = *((_BYTE *)this + 6736);
    v14 = &v9;
    v15 = 1;
    v16 = 0;
    TlgWrite(v5, &unk_1801DE24E, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
LABEL_9:
  if ( v10[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
}
