/*
 * XREFs of WPP_SF_sqSll @ 0x1801A6088
 * Callers:
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801A37AC (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSll(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  __int64 v9; // rdx
  const char *v10; // rax
  __int64 v12; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  const wchar_t *v14; // [rsp+B8h] [rbp+30h]
  __int64 v15; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v4 = -1LL;
  if ( v14 )
  {
    if ( *v14 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v14[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( v14 )
  {
    v8 = L"<NULL>";
    if ( *v14 )
      v8 = v14;
  }
  else
  {
    v8 = (const wchar_t *)L"NULL";
  }
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v9 = v4 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a4 )
    v10 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
           0x1Au,
           v10,
           v9,
           va,
           8LL,
           v8,
           v6,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
