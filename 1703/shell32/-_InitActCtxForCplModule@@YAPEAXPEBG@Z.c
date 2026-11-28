/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802054E4
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x180205334 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v4; // rax
  WCHAR *v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r8d
  WCHAR *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // r9
  WCHAR v13; // cx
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
    v6 = -2147024809;
    if ( v4 )
    {
      v6 = 0;
      v7 = 260 - v4;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v6 >= 0 )
    {
      v8 = 0;
      v9 = &FileName[v7];
      v10 = 260 - v7;
      if ( 260 == v7 )
        goto LABEL_18;
      v11 = 2147483646LL;
      v12 = (char *)((char *)L".manifest" - (char *)v9);
      while ( v11 )
      {
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        if ( !--v10 )
          goto LABEL_18;
      }
      if ( !v10 )
      {
LABEL_18:
        --v9;
        v8 = -2147024774;
      }
      *v9 = 0;
      if ( v8 >= 0 && GetFileAttributesW(FileName) != -1 )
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
