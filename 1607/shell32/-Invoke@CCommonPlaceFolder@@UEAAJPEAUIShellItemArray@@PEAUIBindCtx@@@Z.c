/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033A790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015E6AC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@Z @ 0x1803395D8 (--$QueueTask@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180339918 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18033AF90 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int AgileReference; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v8; // eax
  IUnknown *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  IAgileReference *v13; // rax
  IAgileReference *v14; // rbx
  __int64 v15; // rdx
  IAgileReference *v17; // [rsp+20h] [rbp-E0h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-D8h] BYREF
  IUnknown *pUnk; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"Shell_Favorites_RibbonActivity");
  v21[0] = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v20);
    AgileReference = v7;
    if ( v7 < 0 )
    {
      v6 = (unsigned int)v7;
      v5 = 425LL;
      goto LABEL_5;
    }
    if ( v20 != 1 )
    {
      AgileReference = 0;
      goto LABEL_25;
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
    v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(a2, 0LL, &pUnk);
    AgileReference = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v8);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_25;
    }
    v17 = 0LL;
    v9 = pUnk;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v17);
    if ( v9 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         v9,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v14 = v17;
      }
      else
      {
        v13 = v17;
        v14 = ppAgileReference;
        v17 = ppAgileReference;
        ppAgileReference = v13;
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference < 0 )
      {
        v15 = 436LL;
        goto LABEL_21;
      }
    }
    else
    {
      v14 = v17;
    }
    ppAgileReference = v14;
    if ( v14 )
      ((void (__fastcall *)(IAgileReference *))v14->lpVtbl->AddRef)(v14);
    AgileReference = Windows::Internal::ComTaskPool::QueueTask<_lambda_3de4f07030cca1b4333047b6ebe3019f_>(
                       v11,
                       v10,
                       v12,
                       (__int64 *)&ppAgileReference);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppAgileReference);
    if ( AgileReference >= 0 )
    {
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (FileExplorerTelemetry::DefViewInvoke *)v21,
        0);
      AgileReference = 0;
      goto LABEL_23;
    }
    v15 = 465LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)AgileReference);
LABEL_23:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v17);
    goto LABEL_24;
  }
  AgileReference = -2147418113;
  v5 = 422LL;
  v6 = 2147549183LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v5, (__int64)"shell\\shell32\\placesfldr.cpp", (const char *)v6);
LABEL_25:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  return (unsigned int)AgileReference;
}
