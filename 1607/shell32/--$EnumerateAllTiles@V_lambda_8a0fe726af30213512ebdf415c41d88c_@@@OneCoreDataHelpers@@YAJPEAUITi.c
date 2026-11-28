/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_8a0fe726af30213512ebdf415c41d88c_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@AEBV_lambda_8a0fe726af30213512ebdf415c41d88c_@@@Z @ 0x18017F484
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@Z @ 0x18017FB28 (--$EnumerateTilesInView@V_lambda_dc75148580b2fdbc5ab5800e697219b2_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_8a0fe726af30213512ebdf415c41d88c_::operator() @ 0x1805730B4 (_lambda_8a0fe726af30213512ebdf415c41d88c_--operator().c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_8a0fe726af30213512ebdf415c41d88c_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = (unsigned int)v4;
    v9 = 40LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
      (const char *)v8);
    goto LABEL_7;
  }
  v6 = v12;
  v11 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v11) )
    {
LABEL_4:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
      v5 = 0;
      goto LABEL_5;
    }
    v10 = lambda_8a0fe726af30213512ebdf415c41d88c_::operator()(a2, v11);
    v5 = v10;
    if ( v10 < 0 )
      break;
    if ( v10 == 1 )
      goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A,
    (__int64)"internal\\shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
LABEL_5:
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 41LL;
    goto LABEL_14;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v5;
}
