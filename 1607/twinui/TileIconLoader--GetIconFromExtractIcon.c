/*
 * XREFs of TileIconLoader::GetIconFromExtractIcon @ 0x18057B560
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18057A890 (TileIconLoader--GetBitmapFromExtractIcon.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromExtractIcon(
        __int64 a1,
        __int64 a2,
        UINT a3,
        struct IWICBitmapSource **a4)
{
  unsigned int v4; // edi
  int Icon; // eax
  int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IExtractIconW *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a4 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  Icon = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IExtractIconW **))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v14);
  v10 = Icon;
  if ( Icon >= 0 )
  {
    Icon = TileIconLoader::GetBitmapFromExtractIcon(a1, v14, a3, a4);
    v10 = Icon;
    if ( Icon >= 0 )
    {
LABEL_9:
      v4 = v10;
      goto LABEL_10;
    }
    v11 = 206LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)Icon);
    goto LABEL_9;
  }
  if ( Icon != -2144926975 || (*(_BYTE *)(a1 + 20) & 1) == 0 )
  {
    v11 = 199LL;
    goto LABEL_8;
  }
  *(_BYTE *)(a1 + 24) = 1;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  return v4;
}
