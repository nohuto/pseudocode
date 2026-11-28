/*
 * XREFs of _lambda_be6423dee86987e5e1610707c160aee3_::operator() @ 0x18024C7F0
 * Callers:
 *     ??$AtomicUpdate@V_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@V_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@AEBV_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@Z @ 0x1801A674C (--$AtomicUpdate@V_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@V_lambda_4bd9f19acf3f4af885d970f370c.c)
 *     _lambda_fd096a3d36bc2ac88e961bac29899dc9_::operator() @ 0x1801A7144 (_lambda_fd096a3d36bc2ac88e961bac29899dc9_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_be6423dee86987e5e1610707c160aee3_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
