/*
 * XREFs of ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18010FF4C
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180040AF0 (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800BCC10 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x180110BA0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18011221C (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0 (-GetGILFromFileAttributes@@YAXK_NPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char IsEncryptedFileOverlayEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1806BC94C;
  v1 = 1;
  if ( !dword_1806BC94C )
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
        dword_1806BC94C = 1;
        return v1;
      }
      dword_1806BC94C = 2;
      return 0;
    }
    v0 = 1;
    dword_1806BC94C = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
