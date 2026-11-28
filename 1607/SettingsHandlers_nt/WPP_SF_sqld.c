/*
 * XREFs of WPP_SF_sqld @ 0x1801D6990
 * Callers:
 *     ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801D5F50 (-_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sqld(TRACEHANDLE a1, __int64 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rax
  _DWORD v8[6]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+B0h] [rbp+28h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h]
  va_list va1; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v8[0] = 0;
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  v6 = "NULL";
  if ( a4 )
    v6 = a4;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
           0x2Cu,
           v6,
           v5,
           va,
           8LL,
           va1,
           4LL,
           v8,
           4LL,
           0LL);
}
