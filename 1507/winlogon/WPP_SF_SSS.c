/*
 * XREFs of WPP_SF_SSS @ 0x14004ABB0
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140005AD0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001F3B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, _WORD *a5, _WORD *a6)
{
  __int64 v6; // r10
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  __int64 v11; // rcx

  v6 = -1LL;
  if ( a6 && *a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
  }
  v10 = L"<NULL>";
  if ( a5 && *a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a5[v11] );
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
      v10 = a4;
  }
  else
  {
    v10 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v10);
}
