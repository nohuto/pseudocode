/*
 * XREFs of IPsecGetS2STunnelInterfaceHndlr @ 0x1C023B894
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0234150 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C023DA4C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C023DA90 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecGetS2STunnelInterfaceHndlr(__int64 a1, int *a2, unsigned int a3, int *a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  __int64 v9; // rbx

  v5 = a5;
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v9
    || (v9 = IPSecLookupS2STunnelInterfaceTable(*a2, &a5)) != 0
    || (v9 = IPSecCheckMethodBufferedOutputParam(a3, 8LL)) != 0 )
  {
    WfpReportErrorIPSec(v9, "IPsecGetS2STunnelInterfaceHndlr");
  }
  else
  {
    *a4 = *a2;
    a4[1] = (int)a5;
    *v5 = 8;
  }
  return v9;
}
