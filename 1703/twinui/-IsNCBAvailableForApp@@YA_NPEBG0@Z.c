/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1804CCC7C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802FA2C0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1804CB8B4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x1804CBD7C (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1804CBE00 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1804CBEC4 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x1804CC018 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1804CCB4C (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

bool __fastcall IsNCBAvailableForApp(wchar_t *pszAppId, const wchar_t *a2)
{
  wchar_t *v2; // rdi
  bool v3; // si
  REGISTERED_NCB_ENTRY *v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  REGISTERED_NCB_ENTRY *rgNCBEntries; // [rsp+30h] [rbp-18h] BYREF
  ILockScreenApplicationManager *plsam; // [rsp+38h] [rbp-10h] BYREF
  IBackgroundTaskCapability *pBackgroundTaskCapability; // [rsp+70h] [rbp+28h] BYREF
  const wchar_t *cNCBEntries; // [rsp+78h] [rbp+30h] BYREF
  wchar_t *pszAppIdToFree; // [rsp+80h] [rbp+38h] BYREF
  wchar_t *pszPackageFullName; // [rsp+88h] [rbp+40h] BYREF

  cNCBEntries = a2;
  pszAppIdToFree = 0LL;
  v2 = pszAppId;
  if ( (int)GetParentAppId(pszAppId, 0LL, &pszAppIdToFree) >= 0 )
    v2 = pszAppIdToFree;
  v3 = 0;
  if ( CoCreateInstance_0(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&pBackgroundTaskCapability) >= 0 )
  {
    if ( IsAppNCBCapable(pBackgroundTaskCapability, v2)
      && CoCreateInstance_0(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           (LPVOID *)&plsam) >= 0 )
    {
      if ( (int)GetRegisteredNCBEntries(
                  pBackgroundTaskCapability,
                  plsam,
                  0LL,
                  &rgNCBEntries,
                  (unsigned int *)&cNCBEntries) >= 0 )
      {
        if ( (_DWORD)cNCBEntries == (unsigned int)GetNCBAvailableEntries() )
        {
          if ( (int)GetPackageFullNameFromAppId(v2, &pszPackageFullName) >= 0 )
          {
            v4 = rgNCBEntries;
            v5 = 0LL;
            do
            {
              if ( (unsigned int)v5 >= (unsigned int)cNCBEntries )
                break;
              v6 = CompareStringOrdinal(pszPackageFullName, -1, v4[v5].pszPackageFullName, -1, 1);
              v3 = v6 == 2;
              v5 = (unsigned int)(v5 + 1);
            }
            while ( v6 != 2 );
            CoTaskMemFree_0(pszPackageFullName);
          }
        }
        else
        {
          v3 = 1;
        }
        FreeRegisteredNCBEntries((LPVOID **)&rgNCBEntries, (unsigned int)cNCBEntries);
      }
      plsam->Release(plsam);
    }
    pBackgroundTaskCapability->Release(pBackgroundTaskCapability);
  }
  CoTaskMemFree_0(pszAppIdToFree);
  return v3;
}
