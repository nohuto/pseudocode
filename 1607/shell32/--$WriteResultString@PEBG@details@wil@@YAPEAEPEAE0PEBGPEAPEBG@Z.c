/*
 * XREFs of ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800AAB7C
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AA7F4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1802630F8 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char *__fastcall wil::details::WriteResultString<unsigned short const *>(
        char *Destination,
        __int64 a2,
        __int16 *a3,
        _QWORD *a4)
{
  __int16 *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  __int64 v11; // rsi
  char *v12; // rax
  __int16 v14; // [rsp+20h] [rbp-48h] BYREF

  v14 = 0;
  v5 = &v14;
  if ( a3 )
    v5 = a3;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = (unsigned __int64)(a2 - (_QWORD)Destination) >> 1;
  v9 = v8;
  v10 = (unsigned __int64)(2 * v7 + 2) >> 1;
  if ( v10 < v8 )
    v9 = (unsigned __int64)(2 * v7 + 2) >> 1;
  v11 = 2 * v9;
  memcpy_s(Destination, 2 * v8, v5, 2 * v9);
  v12 = 0LL;
  if ( v9 > 1 )
    v12 = Destination;
  if ( a4 )
    *a4 = v12;
  if ( v9 < v10 && v9 )
    *(_WORD *)&Destination[v11 - 2] = 0;
  return &Destination[v11];
}
