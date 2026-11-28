/*
 * XREFs of WPP_SF_sPP @ 0x18009E120
 * Callers:
 *     ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x18009A000 (-_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_sPP(TRACEHANDLE a1, _DWORD a2, _DWORD a3, const char *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  const char *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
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
           &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
           0x4Cu,
           v6,
           v5,
           va,
           8LL,
           va1,
           8LL,
           0LL);
}
