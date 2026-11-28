/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802064B4
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x180206304 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180103CB4 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rcx
  int v7; // r8d
  WCHAR *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  char *v11; // r9
  WCHAR v12; // cx
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-228h] BYREF

  v1 = -1LL;
  if ( (int)StringCchCopyW((char *)FileName, 260LL, a1) >= 0 )
  {
    pActCtx.lpSource = FileName;
    *(_QWORD *)&pActCtx.cbSize = 56LL;
    v2 = -1LL;
    while ( FileName[++v2] != 0 )
      ;
    v4 = 260LL;
    v5 = FileName;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    if ( v4 )
      v6 = 260 - v4;
    else
      v6 = 0LL;
    if ( v4 )
    {
      v7 = 0;
      v8 = &FileName[v6];
      v9 = 260 - v6;
      if ( 260 == v6 )
        goto LABEL_18;
      v10 = 2147483646LL;
      v11 = (char *)((char *)L".manifest" - (char *)v8);
      while ( v10 )
      {
        v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
        if ( !v12 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        if ( !--v9 )
          goto LABEL_18;
      }
      if ( !v9 )
      {
LABEL_18:
        --v8;
        v7 = -2147024774;
      }
      *v8 = 0;
      if ( v7 >= 0 && GetFileAttributesW(FileName) != -1 )
        v1 = (__int64)CreateActCtxW(&pActCtx);
    }
    if ( (unsigned __int64)(2 * v2) >= 0x208 )
      _report_rangecheckfailure();
    FileName[v2] = 0;
    if ( v1 == -1 )
    {
      pActCtx.dwFlags = 8;
      pActCtx.lpResourceName = (LPCWSTR)123;
      v1 = (__int64)CreateActCtxW(&pActCtx);
      if ( v1 == -1 )
      {
        pActCtx.lpResourceName = (LPCWSTR)124;
        v1 = (__int64)CreateActCtxW(&pActCtx);
        if ( v1 == -1 )
        {
          pActCtx.lpResourceName = (LPCWSTR)2;
          return CreateActCtxW(&pActCtx);
        }
      }
    }
  }
  return (HANDLE)v1;
}
