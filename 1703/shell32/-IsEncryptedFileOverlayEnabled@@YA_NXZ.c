/*
 * XREFs of ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18008DD20
 * Callers:
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18008D778 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x18008EB5C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800C9140 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char IsEncryptedFileOverlayEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805EDEC8;
  v1 = 1;
  if ( !dword_1805EDEC8 )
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
        dword_1805EDEC8 = 1;
        return v1;
      }
      dword_1805EDEC8 = 2;
      return 0;
    }
    v0 = 1;
    dword_1805EDEC8 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
