/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@AEBV_lambda_782b9463938f079686b5ba1d8429d19e_@@@Z @ 0x1802DECD4
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_782b9463938f079686b5ba1d8429d19e_@@@Z @ 0x1802DED80 (--$EnumerateAllTiles@V_lambda_782b9463938f079686b5ba1d8429d19e_@@@OneCoreDataHelper_ea_1802DED80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_782b9463938f079686b5ba1d8429d19e_::operator() @ 0x1802DF314 (_lambda_782b9463938f079686b5ba1d8429d19e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_782b9463938f079686b5ba1d8429d19e_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v8) )
      break;
    v4 = lambda_782b9463938f079686b5ba1d8429d19e_::operator()(a2, v8);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A,
        (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
        (const char *)(unsigned int)v4);
      goto LABEL_8;
    }
  }
  while ( v4 != 1 );
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v5;
}
