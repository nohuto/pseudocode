/*
 * XREFs of ??$AtomicUpdate@V_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@V_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@AEBV_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@Z @ 0x1801A674C
 * Callers:
 *     _lambda_fd096a3d36bc2ac88e961bac29899dc9_::operator() @ 0x1801A7144 (_lambda_fd096a3d36bc2ac88e961bac29899dc9_--operator().c)
 * Callees:
 *     _lambda_be6423dee86987e5e1610707c160aee3_::operator() @ 0x18024C7F0 (_lambda_be6423dee86987e5e1610707c160aee3_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_,_lambda_4bd9f19acf3f4af885d970f370c9fd30_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = lambda_be6423dee86987e5e1610707c160aee3_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
