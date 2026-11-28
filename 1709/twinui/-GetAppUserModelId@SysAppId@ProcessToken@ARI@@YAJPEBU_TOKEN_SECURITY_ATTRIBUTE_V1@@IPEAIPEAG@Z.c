/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BCA0
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180060860 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BD50 (-GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@.c)
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BE14 (-GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

int __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *appUserModelId)
{
  __int64 *pInt64; // rdx
  __int64 v9; // rax
  int v10; // esi
  int result; // eax
  __int64 v12; // rbx
  _WORD *v13; // rbx
  unsigned int familyLength; // [rsp+50h] [rbp+8h] BYREF

  pInt64 = sysAppId->Values.pInt64;
  v9 = *((unsigned __int16 *)pInt64 + 8) >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v13 = (_WORD *)(2 * v9);
    memcpy_0(0LL, (const void *)pInt64[3], 2 * v9);
    *v13 = 0;
  }
  else
  {
    result = ARI::ProcessToken::SysAppId::GetPackageFamilyName(sysAppId, lengthAvailable, &familyLength, appUserModelId);
    if ( result == 122 )
      goto LABEL_8;
    if ( result )
      return result;
    if ( lengthAvailable < v10 + familyLength )
    {
LABEL_8:
      result = 122;
      *length = v10 + familyLength;
      return result;
    }
    v12 = familyLength - 1;
    appUserModelId[v12] = 33;
    ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
      sysAppId,
      lengthAvailable - v12 - 1,
      &familyLength,
      &appUserModelId[(unsigned int)v12 + 1]);
    *length = v10 + v12 + 1;
  }
  return 0;
}
