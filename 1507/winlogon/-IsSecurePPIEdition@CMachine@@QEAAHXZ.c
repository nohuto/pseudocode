/*
 * XREFs of ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140034B60
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ADB0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400088C0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CMachine::IsSecurePPIEdition(DWORD *this)
{
  unsigned int v1; // ebx
  _DWORD *v2; // rdi
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = this + 25;
  if ( !this[25] )
    GetProductInfo(0xAu, 0, 0, 0, this + 25);
  if ( *v2 == 119 )
  {
    v4 = 0;
    CMachine::RegQueryDWORD(
      (CMachine *)this,
      (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      (const WCHAR *)L"UEFISecureBootEnabled",
      0,
      (BYTE *)&v4);
    if ( v4 == 1 )
      return 1;
  }
  return v1;
}
