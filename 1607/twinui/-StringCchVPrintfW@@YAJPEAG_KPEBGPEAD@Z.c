/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800F30F0
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1801A42D0 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180278474 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     ??$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@Z @ 0x18057CDB8 (--$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchVPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, va_list a4)
{
  unsigned int v4; // ebx
  int v6; // r10d
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 result; // rax

  v4 = 0;
  v6 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v6 = -2147024809;
  if ( v6 < 0 )
  {
    result = (unsigned int)v6;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v7 = a2 - 1;
    v8 = _vsnwprintf(a1, a2 - 1, a3, a4);
    if ( v8 < 0 )
      goto LABEL_9;
    if ( v8 == v7 )
    {
      a1[v7] = 0;
      return 0LL;
    }
    if ( v8 > v7 )
    {
LABEL_9:
      a1[v7] = 0;
      return (unsigned int)-2147024774;
    }
    return v4;
  }
  return result;
}
