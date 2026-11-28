/*
 * XREFs of ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18006D604
 * Callers:
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180003CAC (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18005BA50 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18006B36C (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char IsEncryptedFileOverlayEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805F1118;
  v1 = 1;
  if ( !dword_1805F1118 )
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
        dword_1805F1118 = 1;
        return v1;
      }
      dword_1805F1118 = 2;
      return 0;
    }
    v0 = 1;
    dword_1805F1118 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
