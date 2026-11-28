/*
 * XREFs of ?CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z @ 0x180573BF8
 * Callers:
 *     _lambda_641009b5848465fbf3423b58de70dfe3_::operator() @ 0x180572CF4 (_lambda_641009b5848465fbf3423b58de70dfe3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CanResurrectStartTile(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 1;
  v5 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int128 *))(*(_QWORD *)a2 + 32LL))(a2, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1478LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v9 = *((_QWORD *)this + 31);
  v10 = v11;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v9 + 40LL))(v9, &v10, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1479LL;
    goto LABEL_3;
  }
  return 0LL;
}
