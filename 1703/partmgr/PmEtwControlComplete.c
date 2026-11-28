/*
 * XREFs of PmEtwControlComplete @ 0x1C001DE9C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C000B0E8 (Template_qqq.c)
 */

NTSTATUS __fastcall PmEtwControlComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  NTSTATUS result; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)&v9.Data1 = 0LL;
  *(_QWORD *)v9.Data4 = 0LL;
  result = IoGetActivityIdIrp(a2, &v9);
  if ( result >= 0 )
  {
    result = Microsoft_Windows_PartitionEnableBits;
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
      return Template_qqq(v8, v7, &v9, *(_DWORD *)(a1 + 160), *(_DWORD *)(v3 + 24), a3);
  }
  return result;
}
