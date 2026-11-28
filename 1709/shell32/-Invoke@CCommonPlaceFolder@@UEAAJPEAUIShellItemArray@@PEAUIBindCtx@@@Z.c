/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180294BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AC9D4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801ABCB0 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C98B0 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_05cc80e18f39b63939f011167309d649___ @ 0x1802938BC (Windows--Internal--ComTaskPool--QueueTask__lambda_05cc80e18f39b63939f011167309d649___.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180293C00 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18029525C (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v17; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"Shell_Favorites_RibbonActivity");
  v19[0] = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v19);
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _DWORD *))a2->lpVtbl->GetCount)(a2, v18);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1A9,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_22;
    }
    if ( v18[0] != 1 )
    {
      v4 = 0;
      goto LABEL_22;
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v17);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1AF,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v6);
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      goto LABEL_22;
    }
    *(_QWORD *)v16 = 0LL;
    v8 = AgileGitPtr::Initialize((IAgileReference **)v16, v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v17);
    v12 = *(_QWORD *)v16;
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)v16 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 8LL))(*(_QWORD *)v16);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_05cc80e18f39b63939f011167309d649___(
             v10,
             v9,
             v11,
             (__int64 *)v16);
      if ( *(_QWORD *)v16 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
      if ( v4 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v19,
          0);
        v4 = 0;
LABEL_19:
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        goto LABEL_21;
      }
      v13 = (unsigned int)v4;
      v14 = 465LL;
    }
    else
    {
      v13 = (unsigned int)v8;
      v14 = 436LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)v13);
    goto LABEL_19;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A6,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)0x8000FFFFLL);
LABEL_22:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity(v19);
  return (unsigned int)v4;
}
