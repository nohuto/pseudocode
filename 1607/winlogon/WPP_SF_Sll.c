/*
 * XREFs of WPP_SF_Sll @ 0x140065780
 * Callers:
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140064C64 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sll(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  const wchar_t *v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
  }
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, a2, v6);
}
