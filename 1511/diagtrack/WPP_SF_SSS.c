/*
 * XREFs of WPP_SF_SSS @ 0x1801027A0
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, _WORD *a5, _WORD *a6)
{
  __int64 v6; // r8
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  __int64 v10; // rcx

  v6 = -1LL;
  if ( a6 && *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
  }
  v9 = L"<NULL>";
  if ( a5 && *a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
  }
  if ( a4 && *a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
  {
    if ( *a4 )
      v9 = a4;
  }
  else
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, 64LL, v9);
}
