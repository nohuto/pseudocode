/*
 * XREFs of ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x140035BB4
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008450 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400242F0 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000D460 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsPPIEdition@CMachine@@QEAAHXZ @ 0x140035C58 (-IsPPIEdition@CMachine@@QEAAHXZ.c)
 */

__int64 __fastcall CMachine::IsSecurePPIEdition(CMachine *this)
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
