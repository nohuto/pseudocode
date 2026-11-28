/*
 * XREFs of WPP_SF_sqSl @ 0x180064DAC
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180061CB0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqSl(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  const HSTRING__ *v9; // r9
  __int64 v10; // rdx
  const char *v11; // rcx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const HSTRING__ *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const HSTRING__ *);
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
           &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
           0x16u,
           v11,
           v10,
           va,
           8LL,
           v9,
           2 * v8,
           va1,
           4LL,
           0LL);
}
