/*
 * XREFs of WPP_SF_SlS @ 0x1400656BC
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400125C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SlS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const wchar_t *v9; // r10

  v7 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  v9 = L"NULL";
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
  }
  if ( a4 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, 61LL, v9);
}
