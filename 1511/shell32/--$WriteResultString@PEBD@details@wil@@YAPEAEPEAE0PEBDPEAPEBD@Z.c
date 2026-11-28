/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800C64B8
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800C627C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800C6548 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

char *__fastcall wil::details::WriteResultString<char const *>(char *a1, __int64 a2, wil::details *a3, _QWORD *a4)
{
  wil::details *v6; // rdx
  unsigned __int64 v8; // rax
  const void *v9; // rdx
  size_t v10; // rbx
  size_t v11; // rsi
  char *v12; // rax
  char v14; // [rsp+20h] [rbp-38h] BYREF

  v14 = 0;
  v6 = (wil::details *)&v14;
  if ( a3 )
    v6 = a3;
  v8 = wil::details::ResultStringSize(v6, (const char *)v6);
  v10 = a2 - (_QWORD)a1;
  v11 = v8;
  if ( v8 < v10 )
    v10 = v8;
  memcpy_0(a1, v9, v10);
  v12 = 0LL;
  if ( v10 > 1 )
    v12 = a1;
  if ( a4 )
    *a4 = v12;
  if ( v10 < v11 && v10 )
    a1[v10 - 1] = 0;
  return &a1[v10];
}
