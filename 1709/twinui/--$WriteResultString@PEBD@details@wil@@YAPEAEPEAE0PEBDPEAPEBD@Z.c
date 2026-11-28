/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x18007E224
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18007E024 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180163174 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x18007E2A8 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 */

unsigned __int8 *__fastcall wil::details::WriteResultString<char const *>(
        unsigned __int8 *pStart,
        unsigned __int8 *pEnd,
        const char *pszString,
        const char **ppszBufferString)
{
  const char *v4; // r10
  unsigned __int64 v7; // rax
  const void *v8; // r10
  __int64 v9; // rdx
  rsize_t v10; // rdx
  rsize_t v11; // rbx
  rsize_t v12; // rsi
  const char *v13; // rax
  char v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = &v15;
  v15 = 0;
  if ( pszString )
    v4 = pszString;
  v7 = wil::details::ResultStringSize(v4);
  v10 = v9 - (_QWORD)pStart;
  v11 = v10;
  v12 = v7;
  if ( v7 < v10 )
    v11 = v7;
  memcpy_s(pStart, v10, v8, v11);
  if ( ppszBufferString )
  {
    v13 = (const char *)pStart;
    if ( v11 <= 1 )
      v13 = 0LL;
    *ppszBufferString = v13;
  }
  if ( v11 < v12 && v11 )
    pStart[v11 - 1] = 0;
  return &pStart[v11];
}
