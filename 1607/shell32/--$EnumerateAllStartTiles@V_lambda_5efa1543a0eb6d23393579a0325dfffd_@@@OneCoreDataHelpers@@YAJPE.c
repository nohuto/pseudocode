/*
 * XREFs of ??$EnumerateAllStartTiles@V_lambda_5efa1543a0eb6d23393579a0325dfffd_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@AEBV_lambda_5efa1543a0eb6d23393579a0325dfffd_@@@Z @ 0x18056EEEC
 * Callers:
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x180181444 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_7d71273d492e887996ddea77c6457e61_@@@Z @ 0x180570980 (--$EnumerateViews@V_lambda_7d71273d492e887996ddea77c6457e61_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_5efa1543a0eb6d23393579a0325dfffd_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0LL;
  *(_QWORD *)v9 = a2;
  *(_OWORD *)v7 = *(_OWORD *)&VIEW_START;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v7, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 141LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  *(_QWORD *)v7 = v9;
  v3 = OneCoreDataHelpers::EnumerateViews<_lambda_7d71273d492e887996ddea77c6457e61_>(v8, v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 153LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v4;
}
