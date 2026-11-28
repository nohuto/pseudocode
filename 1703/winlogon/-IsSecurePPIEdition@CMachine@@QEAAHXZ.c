/*
 * XREFs of ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14003925C
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140002A10 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140011D50 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140039138 (-IsPPIEdition@CMachine@@QEAAHXZ.c)
 */

__int64 __fastcall CMachine::IsSecurePPIEdition(DWORD *this)
{
  unsigned int v1; // ebx
  CMachine *v2; // rcx
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (unsigned int)CMachine::IsPPIEdition(this) )
  {
    v4 = 0;
    CMachine::RegQueryDWORD(
      v2,
      (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      (const WCHAR *)L"UEFISecureBootEnabled",
      0,
      (BYTE *)&v4);
    return v4 == 1;
  }
  return v1;
}
