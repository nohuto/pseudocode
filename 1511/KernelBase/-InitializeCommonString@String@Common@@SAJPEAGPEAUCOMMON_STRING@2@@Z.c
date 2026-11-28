/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180037774
 * Callers:
 *     AppContainerRegisterSid @ 0x1800030A0 (AppContainerRegisterSid.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180035580 (AppContainerDeriveSidFromMoniker.c)
 *     AppXGetPackageSid @ 0x1800362D0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x1800363C0 (AppXGetPackageCapabilities.c)
 *     AppXGetOSMaxVersionTested @ 0x180038340 (AppXGetOSMaxVersionTested.c)
 *     AppXGetApplicationData @ 0x1800BAA10 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800BABA0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800BAC20 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800BAEC0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800377B8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  struct Common::COMMON_STRING *v2; // r11
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a1 )
  {
    result = StringCchLengthW(a1, 0x3FFFFFFFuLL, &v5);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)v2 = v5;
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  *((_QWORD *)v2 + 1) = a1;
  return 0LL;
}
