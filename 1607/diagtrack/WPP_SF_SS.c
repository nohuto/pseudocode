/*
 * XREFs of WPP_SF_SS @ 0x180104988
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v6; // rcx
  __int64 v8; // rax
  const wchar_t *v9; // r8

  v6 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a5 + 2 * v8) );
  }
  v9 = L"NULL";
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v9);
}
