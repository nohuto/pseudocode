/*
 * XREFs of WPP_SF_sqSS @ 0x18012E87C
 * Callers:
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18012E030 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_sqSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v7; // rdx
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rcx
  const wchar_t *v13; // r8
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  const char *v17; // rax
  void *v19; // [rsp+70h] [rbp-18h] BYREF

  v7 = -1LL;
  v19 = &g_InputMethodsData;
  v10 = 14LL;
  if ( a7 )
  {
    if ( *a7 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a7[v12] );
      v11 = 2 * v12 + 2;
    }
    else
    {
      v11 = 14LL;
    }
  }
  else
  {
    v11 = 10LL;
  }
  v13 = L"<NULL>";
  if ( a7 )
  {
    v14 = L"<NULL>";
    if ( *a7 )
      v14 = a7;
  }
  else
  {
    v14 = (const wchar_t *)L"NULL";
  }
  if ( a6 )
  {
    if ( *a6 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a6[v15] );
      v10 = 2 * v15 + 2;
    }
  }
  else
  {
    v10 = 10LL;
  }
  if ( a6 )
  {
    if ( *a6 )
      v13 = a6;
  }
  else
  {
    v13 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v16 = v7 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  v17 = "NULL";
  if ( a4 )
    v17 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_796eb6329c003211b1558f84ad58e716_Traceguids,
           0xCu,
           v17,
           v16,
           &v19,
           8LL,
           v13,
           v10,
           v14,
           v11,
           0LL);
}
