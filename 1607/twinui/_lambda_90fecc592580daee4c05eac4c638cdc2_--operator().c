/*
 * XREFs of _lambda_90fecc592580daee4c05eac4c638cdc2_::operator() @ 0x18002D754
 * Callers:
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_90fecc592580daee4c05eac4c638cdc2_@@@Z @ 0x18002D574 (--$ActivateExperienceWithPropertySetCore@V_lambda_90fecc592580daee4c05eac4c638cdc2_@@@@YAJPEBGPE.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_90fecc592580daee4c05eac4c638cdc2_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-B8h]
  _BYTE v12[24]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v13; // [rsp+68h] [rbp-70h]
  _BYTE v14[24]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v15; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 8);
  if ( !v5 )
    v5 = a3;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, a1 + 16);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, a1);
  *(_QWORD *)v11 = *(_QWORD *)(a1 + 24);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)a2 + 32LL))(
         a2,
         *(_QWORD *)(v7 + 24),
         v5,
         *(_QWORD *)(v6 + 24));
  v9 = v8;
  v13 = 0LL;
  v15 = 0LL;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v8,
      v11[0]);
  return v9;
}
