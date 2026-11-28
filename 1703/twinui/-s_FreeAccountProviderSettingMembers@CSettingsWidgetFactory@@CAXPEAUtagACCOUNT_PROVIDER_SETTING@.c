/*
 * XREFs of ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x1803E9C7C
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803E935C (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
        tagACCOUNT_PROVIDER_SETTING *pAccountProvidersSetting,
        unsigned int cAccountProviders)
{
  unsigned int v2; // ebx
  wchar_t **p_pszIconPath; // rdi
  void *v4; // rcx

  if ( cAccountProviders )
  {
    v2 = cAccountProviders;
    p_pszIconPath = &pAccountProvidersSetting[cAccountProviders].pszIconPath;
    do
    {
      p_pszIconPath -= 2;
      --v2;
      v4 = *(p_pszIconPath - 1);
      if ( v4 )
        CoTaskMemFree(v4);
      if ( *p_pszIconPath )
        CoTaskMemFree(*p_pszIconPath);
    }
    while ( v2 );
  }
}
