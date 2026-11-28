/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAGP6AJPEAG@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180098648
 * Callers:
 *     ?get_IsSetByGroupPolicy@CBackgroundAppsAppList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800984C0 (-get_IsSetByGroupPolicy@CBackgroundAppsAppList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CBatterySaverUsageAppList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18009B480 (-get_IsSetByGroupPolicy@CBatterySaverUsageAppList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x18019B288 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(unsigned short *),&long PolicyManager_FreeStringValue(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    PolicyManager_FreeStringValue(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
