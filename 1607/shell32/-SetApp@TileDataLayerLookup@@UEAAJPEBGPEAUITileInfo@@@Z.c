/*
 * XREFs of ?SetApp@TileDataLayerLookup@@UEAAJPEBGPEAUITileInfo@@@Z @ 0x180578910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerLookup::SetApp(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  int v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a3 + 32LL))(a3, v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 46LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = *(_QWORD *)this;
  *(_OWORD *)v10 = *(_OWORD *)v11;
  v5 = (*(__int64 (__fastcall **)(TileDataLayerLookup *, const unsigned __int16 *, int *))(v8 + 32))(this, a2, v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 48LL;
    goto LABEL_5;
  }
  return v6;
}
