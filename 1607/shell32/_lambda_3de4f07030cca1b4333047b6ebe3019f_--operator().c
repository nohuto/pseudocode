/*
 * XREFs of _lambda_3de4f07030cca1b4333047b6ebe3019f_::operator() @ 0x180339944
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18033ABE0 (-Run@-$CTaskWrapper@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1800098E8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092EF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x18028261C (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x18033ADB0 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x18033B54C (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x18033B898 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18033BC2C (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall lambda_3de4f07030cca1b4333047b6ebe3019f_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  struct IShellItem *v5; // rbx
  wil::TraceLoggingProvider *v6; // rax
  FavoritesTelemetry *v7; // rax
  unsigned int v8; // r9d
  bool v9; // r8
  wil::TraceLoggingProvider *v10; // rax
  struct IShellItem *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-28h] BYREF
  struct IItemCollection *v14; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks(v12, &v14);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v14, &v15, &v13);
      v3 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        if ( v13 )
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v14, v13, v15);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v5 = v12;
            v6 = FavoritesTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
            {
              v7 = FavoritesTelemetry::Instance();
              v8 = v13;
              v9 = 0;
LABEL_13:
              FavoritesTelemetry::Shell_Favorites_RibbonVerb_(v7, v5, v9, v8);
              goto LABEL_14;
            }
            goto LABEL_14;
          }
        }
        else
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(v12);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v5 = v12;
            v10 = FavoritesTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
            {
              v7 = FavoritesTelemetry::Instance();
              v8 = 0;
              v9 = 1;
              goto LABEL_13;
            }
LABEL_14:
            v3 = 0;
            goto LABEL_15;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return v3;
}
