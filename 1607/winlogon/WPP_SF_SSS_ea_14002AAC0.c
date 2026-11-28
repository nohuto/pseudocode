/*
 * XREFs of WPP_SF_SSS @ 0x14002AAC0
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140011E60 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400138B0 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rdx
  const wchar_t *v9; // r11
  __int64 v10; // rcx
  __int64 v12; // rax

  v7 = -1LL;
  if ( a6 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(a6 + 2 * v12) );
  }
  v9 = L"NULL";
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a5 + 2 * v10) );
  }
  if ( a4 )
  {
    do
      ++v7;
    while ( a4[v7] );
  }
  if ( a4 )
    v9 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v9);
}
