/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1804CB678
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C5540 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18007EA68 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CWallpaperRenderer::s_ValidateImageFile(PCWSTR pszPath)
{
  __int64 v2; // rdx
  char v3; // bl
  int v4; // edi
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  struct IStream *v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  if ( (int)GetStreamFromParsingName(pszPath, v2, &v8) < 0 )
    goto LABEL_6;
  v3 = 1;
  if ( CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &ppv) < 0 )
    goto LABEL_6;
  v4 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         v8,
         0LL,
         0LL,
         &v7);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v4 < 0 )
LABEL_6:
    v3 = 0;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  return v3;
}
