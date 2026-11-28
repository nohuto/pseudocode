/*
 * XREFs of IdpProcessEnumStateIoctl @ 0x1C0204A00
 * Callers:
 *     IdpDispatchIoctl @ 0x1C0204710 (IdpDispatchIoctl.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpUINT32Multiply @ 0x1C014DAAC (WfpUINT32Multiply.c)
 *     IdpEnumStateEntries @ 0x1C016E120 (IdpEnumStateEntries.c)
 */

__int64 __fastcall IdpProcessEnumStateIoctl(__int64 a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  _BYTE *v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rbx
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF
  __int16 v13; // [rsp+58h] [rbp-20h]

  v5 = 0LL;
  v11 = 0;
  if ( a2 )
  {
    if ( a2 < 0x22 )
    {
      v6 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpProcessEnumStateIoctl", -1073741811);
      goto LABEL_8;
    }
    v7 = *(_OWORD *)a1;
    v13 = *(_WORD *)(a1 + 32);
    v5 = v12;
    v8 = *(_OWORD *)(a1 + 16);
    v12[0] = v7;
    v12[1] = v8;
  }
  v9 = IdpEnumStateEntries(v5, a3, a4, &v11);
  if ( v9 )
  {
LABEL_9:
    WfpReportError(v9, (int)"IdpProcessEnumStateIoctl");
    return v9;
  }
  if ( v11 )
  {
    v6 = WfpUINT32Multiply(v11, 0x38u, a5);
LABEL_8:
    v9 = v6;
    if ( v6 )
      goto LABEL_9;
  }
  return v9;
}
