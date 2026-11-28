/*
 * XREFs of ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18008F310
 * Callers:
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180090400 (-Run@-$CTaskWrapper@V_lambda_d190757c23000f52f2ae5d43357c90b2_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x18009050C (-begin@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     _lambda_9bedd51116fa11b33adb0b90decd23b1_::operator() @ 0x1800B889C (_lambda_9bedd51116fa11b33adb0b90decd23b1_--operator().c)
 *     _lambda_76760fd8d2347637ca4c9aed770147f6_::operator() @ 0x180196B90 (_lambda_76760fd8d2347637ca4c9aed770147f6_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileRegistrationList::AgileCallbackArray::GetAt(
        AgileRegistrationList::AgileCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a4 = 0LL;
    if ( a2 >= (unsigned __int64)((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 3) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"internal\\shell\\private\\inc\\agileregistrationlist.h",
        (const char *)0x8000000BLL,
        -2);
      result = 2147483659LL;
    }
    else
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * a2);
      v5 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL))(v4, a3, a4);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x4C7,
          (__int64)"internal\\sdk\\inc\\wil/com.h",
          (const char *)(unsigned int)v5);
        JUMPOUT(0x180209B4ELL);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x68,
                           (unsigned int)"internal\\shell\\private\\inc\\agileregistrationlist.h",
                           v6);
  }
  return result;
}
