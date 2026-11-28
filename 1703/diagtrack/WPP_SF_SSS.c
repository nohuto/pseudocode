/*
 * XREFs of WPP_SF_SSS @ 0x180163D24
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // r8
  __int64 v7; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx

  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = L"NULL";
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !a5 )
    v12 = L"NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
    v15 = v7 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  v16 = 2 * v15;
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids,
           68LL,
           a4,
           v16,
           v12,
           2 * v14,
           v6,
           2 * v11,
           0LL);
}
