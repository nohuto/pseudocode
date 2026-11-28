/*
 * XREFs of ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BD50
 * Callers:
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18000BCA0 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetPackageFamilyName(
        const _TOKEN_SECURITY_ATTRIBUTE_V1 *sysAppId,
        unsigned int lengthAvailable,
        unsigned int *length,
        wchar_t *packageFamilyName)
{
  __int64 *pInt64; // rbx
  int v8; // r15d
  wchar_t *v9; // rax
  _BYTE *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 result; // rax
  __int64 v14; // rbx
  __int64 v15; // rax

  pInt64 = sysAppId->Values.pInt64;
  v8 = *(unsigned __int16 *)pInt64 >> 1;
  v9 = wcschr((const wchar_t *)pInt64[1], 0x5Fu);
  v10 = (_BYTE *)pInt64[1];
  v11 = ((char *)(v9 + 1) - v10) >> 1;
  v12 = (unsigned int)(v11 + 13);
  *length = v11 + 14;
  if ( lengthAvailable < (int)v11 + 14 )
    return 122LL;
  v14 = (unsigned int)v11;
  memcpy_0(packageFamilyName, v10, v14 * 2);
  v15 = (unsigned int)(v8 - 13);
  *(_OWORD *)&packageFamilyName[v14] = *(_OWORD *)&v10[2 * v15];
  *(_QWORD *)&packageFamilyName[v14 + 8] = *(_QWORD *)&v10[2 * v15 + 16];
  packageFamilyName[v14 + 12] = *(_WORD *)&v10[2 * v15 + 24];
  result = 0LL;
  packageFamilyName[v12] = 0;
  return result;
}
