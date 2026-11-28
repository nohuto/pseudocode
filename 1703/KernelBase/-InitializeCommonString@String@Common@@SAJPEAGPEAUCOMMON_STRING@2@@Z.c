/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18001E5C8
 * Callers:
 *     AppXGetDevelopmentMode @ 0x180005B60 (AppXGetDevelopmentMode.c)
 *     AppXGetPackageSid @ 0x1800208C0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x180020A10 (AppXGetPackageCapabilities.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180021270 (AppContainerDeriveSidFromMoniker.c)
 *     AppContainerRegisterSid @ 0x180078970 (AppContainerRegisterSid.c)
 *     AppXGetOSMaxVersionTested @ 0x180078C20 (AppXGetOSMaxVersionTested.c)
 *     AppXGetApplicationData @ 0x1800CCF60 (AppXGetApplicationData.c)
 *     AppXGetOSMinVersion @ 0x1800CD180 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800CD580 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001E614 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  struct Common::COMMON_STRING *v2; // r11
  int v4; // eax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !a1 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_4;
  }
  v4 = StringCchLengthW(a1, 0x3FFFFFFFuLL, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v2 = v9;
LABEL_4:
    *((_QWORD *)v2 + 1) = a1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x10D,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
