/*
 * XREFs of _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180293C28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649___::Run @ 0x180294E80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_05cc80e18f39b63939f011167309d649___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801AADD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802322D8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ??$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$QEA_N$$QEAH@Z @ 0x180293928 (--$Shell_Favorites_RibbonVerb@PEAUIShellItem@@_NH@FavoritesTelemetry@@SAX$$QEAPEAUIShellItem@@$$.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x180295834 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180295B70 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180295F0C (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall lambda_05cc80e18f39b63939f011167309d649_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  struct IItemCollection *v5; // rcx
  char v7; // [rsp+20h] [rbp-40h] BYREF
  IUnknown *v8; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *v9; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-20h] BYREF
  struct IItemCollection *v12; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_14;
  }
  v12 = 0LL;
  CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v12);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_9;
  CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v12, &v13, &v11);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_9;
  if ( !v11 )
  {
    CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      LODWORD(v8) = 0;
      v9 = punk;
      v7 = 1;
      FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(&v9, (bool *)&v7, (int *)&v8);
      goto LABEL_11;
    }
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    goto LABEL_12;
  }
  CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v12, v11, v13);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_9;
  v8 = punk;
  v7 = 0;
  FavoritesTelemetry::Shell_Favorites_RibbonVerb<IShellItem *,bool,int>(&v8, (bool *)&v7, (int *)&v11);
LABEL_11:
  v3 = 0;
LABEL_12:
  v5 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v3;
}
