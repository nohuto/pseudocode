/*
 * XREFs of ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1801009C8
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x1802EA298 (-DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180100E40 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 */

void __fastcall CChangeRouterProxy::_SendDeregister(HWND *this, struct PROXYCLIENT *a2, int a3)
{
  WPARAM dwData; // rsi
  DWORD v6; // eax
  DWORD CurrentProcessId; // eax

  dwData = *((unsigned int *)a2 + 5);
  if ( *(_DWORD *)a2 == 1 )
    goto LABEL_6;
  *(_DWORD *)a2 = 3;
  if ( (*((_DWORD *)this + 1))-- == 1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    SendMessageW(this[3], 0x402u, dwData, CurrentProcessId);
    goto LABEL_6;
  }
  v6 = GetCurrentProcessId();
  if ( !SendMessageCallbackW(
          this[3],
          0x402u,
          (unsigned int)dwData,
          v6,
          (SENDASYNCPROC)CChangeRouterProxy::s_MessageCallback,
          dwData) )
LABEL_6:
    CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)this, dwData, a3);
}
