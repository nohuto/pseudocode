/*
 * XREFs of ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18002436C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800A2C70 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800EB1F0 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C (-GetGILFromFileAttributes@@YAXKPEAI@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330 (-_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char IsEncryptedFileOverlayEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pdwType; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_18070C920;
  v1 = 1;
  if ( !dword_18070C920 )
  {
    pdwType = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
            L"EncryptedFileOverlay",
            0x10010u,
            &pdwType,
            &pvData,
            &pcbData) )
    {
      if ( pvData == 1 )
      {
        dword_18070C920 = 1;
        return v1;
      }
      dword_18070C920 = 2;
      return 0;
    }
    v0 = 1;
    dword_18070C920 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
