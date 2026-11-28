/*
 * XREFs of ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800695E0
 * Callers:
 *     GetPackageFamilyName @ 0x1800545F0 (GetPackageFamilyName.c)
 *     GetPackageFamilyNameFromToken @ 0x1800547F0 (GetPackageFamilyNameFromToken.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x1800694D8 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetPackageFamilyName(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned __int16 *v4; // rbx
  unsigned int v5; // edi
  int v8; // r15d
  wchar_t *v9; // rax
  _BYTE *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rbx
  __int64 v14; // rax
  __int64 result; // rax

  v4 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v5 = (unsigned int)a2;
  v8 = *v4 >> 1;
  v9 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
  v10 = (_BYTE *)*((_QWORD *)v4 + 1);
  v11 = ((char *)(v9 + 1) - v10) >> 1;
  v12 = (unsigned int)(v11 + 13);
  *a3 = v11 + 14;
  if ( v5 < (int)v11 + 14 )
    return 122LL;
  v13 = 2LL * (unsigned int)v11;
  memcpy_0(a4, v10, v13);
  v14 = (unsigned int)(v8 - 13);
  *(_OWORD *)((char *)a4 + v13) = *(_OWORD *)&v10[2 * v14];
  *(_QWORD *)((char *)a4 + v13 + 16) = *(_QWORD *)&v10[2 * v14 + 16];
  *(_WORD *)((char *)a4 + v13 + 24) = *(_WORD *)&v10[2 * v14 + 24];
  result = 0LL;
  *((_WORD *)a4 + v12) = 0;
  return result;
}
