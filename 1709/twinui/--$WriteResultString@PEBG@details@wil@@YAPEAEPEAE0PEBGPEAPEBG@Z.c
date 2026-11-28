/*
 * XREFs of ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800AD704
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18007E024 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180163174 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800AD7A4 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 */

unsigned __int8 *__fastcall wil::details::WriteResultString<unsigned short const *>(
        unsigned __int8 *pStart,
        unsigned __int8 *pEnd,
        const wchar_t *pszString,
        const wchar_t **ppszBufferString)
{
  const wchar_t *v5; // rcx
  unsigned __int64 v7; // rax
  const void *v8; // rcx
  __int64 v9; // r10
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  const wchar_t *v14; // rax
  __int16 v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = (const wchar_t *)&v16;
  v16 = 0;
  if ( pszString )
    v5 = pszString;
  v7 = wil::details::ResultStringSize(v5);
  v10 = (unsigned __int64)(v9 - (_QWORD)pStart) >> 1;
  v11 = v7 >> 1;
  v12 = v7 >> 1;
  if ( v7 >> 1 >= v10 )
    v12 = v10;
  v13 = 2 * v12;
  memcpy_s(pStart, 2 * v10, v8, 2 * v12);
  if ( ppszBufferString )
  {
    v14 = (const wchar_t *)pStart;
    if ( v12 <= 1 )
      v14 = 0LL;
    *ppszBufferString = v14;
  }
  if ( v12 < v11 && v12 )
    *(_WORD *)&pStart[v13 - 2] = 0;
  return &pStart[v13];
}
