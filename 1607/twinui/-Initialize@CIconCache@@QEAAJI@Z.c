/*
 * XREFs of ?Initialize@CIconCache@@QEAAJI@Z @ 0x1804D2A24
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1804D122C (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1804D1510 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1804D1980 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1804D1DA0 (-Clear@CIconCache@@QEAAXXZ.c)
 */

__int64 __fastcall CIconCache::Initialize(CIconCache *this, unsigned int a2)
{
  unsigned int v4; // ebx
  HLOCAL v5; // rbp

  v4 = 0;
  v5 = LocalAlloc(0x40u, 16LL * a2);
  if ( v5 )
  {
    if ( *(_QWORD *)this )
      CIconCache::Clear(this);
    *(_QWORD *)this = v5;
    *((_DWORD *)this + 2) = a2;
    *((_DWORD *)this + 3) = 0;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v4;
}
