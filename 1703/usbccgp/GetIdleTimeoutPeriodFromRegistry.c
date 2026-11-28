/*
 * XREFs of GetIdleTimeoutPeriodFromRegistry @ 0x1C0022AD8
 * Callers:
 *     USBC_AddDevice @ 0x1C0022230 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     GetPdoRegistryParameter @ 0x1C0023710 (GetPdoRegistryParameter.c)
 */

__int64 __fastcall GetIdleTimeoutPeriodFromRegistry(_QWORD *a1)
{
  _DWORD *v1; // rsi
  int PdoRegistryParameter; // edi
  __int64 v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v1 = a1 + 108;
  v7 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(a1[3], L"IdleTimeoutPeriodInMilliSec", a1 + 108, 4LL, &v6, &v7, 0);
  if ( PdoRegistryParameter >= 0 && v6 == 4 && v7 == 4 )
  {
    LODWORD(v5) = *v1;
    WPP_RECORDER_SF_qd(a1[171], 4u, 1u, 0x16u, (__int64)&WPP_84fa0dcb98473aef828a1679ad47a78d_Traceguids, a1[4], v5);
  }
  else
  {
    *v1 = 1000;
    LODWORD(v5) = 1000;
    WPP_RECORDER_SF_qd(a1[171], 4u, 1u, 0x15u, (__int64)&WPP_84fa0dcb98473aef828a1679ad47a78d_Traceguids, a1[4], v5);
  }
  return (unsigned int)PdoRegistryParameter;
}
