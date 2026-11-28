/*
 * XREFs of _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180120B68
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801200E0 (wil--details--ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___--_ScopeExitFn__lambda_c914.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1800A1DC8 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800CE35C (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801275A0 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c91458ce1469af4f391edb829180a099_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BYTE v7[56]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v8; // [rsp+68h] [rbp-60h]
  _BYTE v9[64]; // [rsp+70h] [rbp-58h] BYREF

  v8 = 0LL;
  v2 = *a1;
  v3 = std::function<void (void)>::function<void (void)>((__int64)v9, (__int64)v7);
  std::_Func_class<void,long>::_Swap(v3, v2 + 440);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v9, v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v5);
  if ( *(_BYTE *)(*a1 + 602) )
  {
    v6 = *a1;
LABEL_5:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(v6 + 400));
    return;
  }
  if ( !unk_18026EBA4 )
    return;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 72) )
    goto LABEL_5;
  Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)v6);
}
