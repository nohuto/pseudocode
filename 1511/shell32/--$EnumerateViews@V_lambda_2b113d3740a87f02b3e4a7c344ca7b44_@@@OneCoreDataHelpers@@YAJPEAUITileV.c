/*
 * XREFs of ??$EnumerateViews@V_lambda_2b113d3740a87f02b3e4a7c344ca7b44_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2b113d3740a87f02b3e4a7c344ca7b44_@@@Z @ 0x1805A8920
 * Callers:
 *     ??$EnumerateAllStartTiles@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@Z @ 0x1805A6AA8 (--$EnumerateAllStartTiles@V_lambda_87ee7ba6efa90692a4cb126eb4a99d93_@@@OneCoreDataHelpers@@YAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@Z @ 0x1805A8B88 (--$EnumerateViews@V_lambda_80b1f6762e551271ae72573ec7e6f7b8_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     sub_1805ABDC4 @ 0x1805ABDC4 (sub_1805ABDC4.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateViews<_lambda_2b113d3740a87f02b3e4a7c344ca7b44_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      v5 = v10;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v9) )
      {
LABEL_10:
        v4 = 0;
        goto LABEL_11;
      }
      v6 = v9;
      v7 = sub_1805ABDC4(a2, v9);
      v4 = v7;
      if ( v7 < 0
        || (v7 = OneCoreDataHelpers::EnumerateViews<_lambda_80b1f6762e551271ae72573ec7e6f7b8_>(v6, a2), v4 = v7, v7 < 0) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA4,
          (__int64)"shell\\inc\\onecoredatahelpers.h",
          (const char *)(unsigned int)v7);
      }
      if ( v4 < 0 )
        break;
      if ( v4 == 1 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x42,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v4);
LABEL_11:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v4;
}
