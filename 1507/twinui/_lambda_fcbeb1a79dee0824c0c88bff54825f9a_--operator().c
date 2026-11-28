/*
 * XREFs of _lambda_fcbeb1a79dee0824c0c88bff54825f9a_::operator() @ 0x180549730
 * Callers:
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180007008 (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_fcbeb1a79dee0824c0c88bff54825f9a_::operator()(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, *a1);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)*a1 == 0;
  return result;
}
