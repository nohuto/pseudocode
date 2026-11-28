/*
 * XREFs of WPP_SF_sqSll @ 0x1801D677C
 * Callers:
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801D3D6C (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSll(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  const HSTRING__ *v9; // r9
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v13; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  const HSTRING__ *v15; // [rsp+B8h] [rbp+30h]
  __int64 v16; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const HSTRING__ *);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v4 = -1LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v15 + v7) );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = &stru_1803445C0;
  if ( v15 )
    v9 = v15;
  if ( a4 )
  {
    do
      ++v4;
    while ( a4[v4] );
    v10 = v4 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
           0x1Au,
           v11,
           v10,
           va,
           8LL,
           v9,
           2 * v8,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
