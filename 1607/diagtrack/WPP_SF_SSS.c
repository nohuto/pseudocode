/*
 * XREFs of WPP_SF_SSS @ 0x180104B28
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v11; // rcx

  v6 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(a6 + 2 * v9) );
  }
  v10 = L"NULL";
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(a5 + 2 * v11) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
    v10 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, 68LL, v10);
}
