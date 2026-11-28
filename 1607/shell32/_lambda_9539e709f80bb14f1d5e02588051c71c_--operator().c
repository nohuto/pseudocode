/*
 * XREFs of _lambda_9539e709f80bb14f1d5e02588051c71c_::operator() @ 0x1805731EC
 * Callers:
 *     ??$EnumerateViews@V_lambda_64cc82cbb079defe4fe1267e58e1b325_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_64cc82cbb079defe4fe1267e58e1b325_@@@Z @ 0x1805704F8 (--$EnumerateViews@V_lambda_64cc82cbb079defe4fe1267e58e1b325_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7d71273d492e887996ddea77c6457e61_@@@Z @ 0x180570980 (--$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_f655d007d19832e314a8cec5a15aaa50_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_f655d007d19832e314a8cec5a15aaa50_@@@Z @ 0x180570020 (--$EnumerateAllTiles@V_lambda_f655d007d19832e314a8cec5a15aaa50_@@@OneCoreDataHelper_ea_180570020.c)
 */

__int64 __fastcall lambda_9539e709f80bb14f1d5e02588051c71c_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *(_QWORD *)v6 = a2;
  v7 = v2;
  v3 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_f655d007d19832e314a8cec5a15aaa50_>(a2, (__int64)v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  return v4;
}
