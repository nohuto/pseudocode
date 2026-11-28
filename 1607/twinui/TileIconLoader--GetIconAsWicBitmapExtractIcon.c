/*
 * XREFs of TileIconLoader::GetIconAsWicBitmapExtractIcon @ 0x18057B2FC
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap_0 @ 0x18057B188 (TileIconLoader--GetIconAsWicBitmap_0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconAsWicBitmapExtractIcon(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct IExtractIconW **),
        struct IWICBitmapSource **a3)
{
  int Icon; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IExtractIconW *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  *a3 = 0LL;
  *(_DWORD *)(a1 + 20) |= 2u;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  Icon = (**a2)(a2, &GUID_000214fa_0000_0000_c000_000000000046, &v11);
  v7 = Icon;
  if ( Icon < 0 )
  {
    v8 = 679LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)Icon);
    goto LABEL_6;
  }
  Icon = TileIconLoader::GetBitmapFromExtractIcon(a1, v11, 0x102u, a3);
  v7 = Icon;
  if ( Icon < 0 )
  {
    v8 = 680LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
  return v7;
}
