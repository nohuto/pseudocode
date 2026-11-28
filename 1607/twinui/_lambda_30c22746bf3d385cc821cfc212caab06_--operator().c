/*
 * XREFs of _lambda_30c22746bf3d385cc821cfc212caab06_::operator() @ 0x180288F90
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_30c22746bf3d385cc821cfc212caab06_@@@details@wil@@QEAA@XZ @ 0x180026E50 (--1-$ScopeExitFn@V_lambda_30c22746bf3d385cc821cfc212caab06_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_30c22746bf3d385cc821cfc212caab06_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  _QWORD Parameter[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v2 = CMarshaledInterface::_Unmarshal(
         (SizeConversionViewInfo **)(a1 + 8),
         &GUID_dfeb564d_8d05_46d9_ba8b_7f3990b25dcf,
         &v8,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 56LL))(v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17D,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17D,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v3;
}
