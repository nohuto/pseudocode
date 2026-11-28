/*
 * XREFs of ??$EnumerateViews@V_lambda_cf0fb7809e8998036f02ecb90b5641c9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_cf0fb7809e8998036f02ecb90b5641c9_@@@Z @ 0x1805A8ED8
 * Callers:
 *     ??$EnumerateViews@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@Z @ 0x1805A8FF8 (--$EnumerateViews@V_lambda_d4bf1eb7093c08f1b0b66de5f56d8b09_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_1805AB6B0 @ 0x1805AB6B0 (sub_1805AB6B0.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_cf0fb7809e8998036f02ecb90b5641c9_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v5 = v9;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v8) )
      {
LABEL_7:
        v4 = 0;
        goto LABEL_8;
      }
      v6 = sub_1805AB6B0(a2, v8);
      v4 = v6;
      if ( v6 < 0 )
        break;
      if ( v6 == 1 )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v6);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)v4);
LABEL_8:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return v4;
}
