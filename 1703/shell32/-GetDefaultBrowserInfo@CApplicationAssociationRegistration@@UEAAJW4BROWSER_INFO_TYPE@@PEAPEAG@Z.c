/*
 * XREFs of ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x180065ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18009806C (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18038B5D8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x18038B6E8 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::GetDefaultBrowserInfo(
        CBrowserRegistryCache *a1,
        int a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  int v6; // edx
  CBrowserRegistryCache *v7; // rcx
  int v8; // ebx
  unsigned __int16 v9[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  result = CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(a1);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147483638 )
    {
      result = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v7, v6, (unsigned int)&pszPath, 0);
      if ( (int)result >= 0 )
        return 1LL;
    }
  }
  else if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
        return CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(v7, a3);
    }
    else
    {
      return GetDefaultBrowserCommand(a3);
    }
  }
  else
  {
    *a3 = 0LL;
    return GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v9, a3);
  }
  return result;
}
