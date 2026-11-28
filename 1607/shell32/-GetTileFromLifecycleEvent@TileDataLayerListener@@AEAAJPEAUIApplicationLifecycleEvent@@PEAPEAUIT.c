/*
 * XREFs of ?GetTileFromLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAUITileInfo@@@Z @ 0x180027CD0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerListener::GetTileFromLifecycleEvent(
        TileDataLayerListener *this,
        struct IApplicationLifecycleEvent *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
  v6 = (*(__int64 (__fastcall **)(struct IApplicationLifecycleEvent *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 296LL;
    goto LABEL_4;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, struct ITileInfo **))(**((_QWORD **)this + 8) + 56LL))(
         *((_QWORD *)this + 8),
         v11,
         &pszPath,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 297LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
  return v7;
}
