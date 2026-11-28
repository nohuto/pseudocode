/*
 * XREFs of WfpAleProcessEndpointEnumIoctl @ 0x1C015A2EC
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00B8FA4 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleEnumEndpoints @ 0x1C01510BC (WfpAleEnumEndpoints.c)
 */

__int64 __fastcall WfpAleProcessEndpointEnumIoctl(_OWORD *a1, unsigned int a2, _DWORD *a3, int *a4)
{
  __int128 *v4; // r10
  int v7; // r8d
  __int64 v8; // rbx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // edx
  int v15[4]; // [rsp+38h] [rbp-9h] BYREF
  _OWORD v16[5]; // [rsp+48h] [rbp+7h] BYREF
  int v17; // [rsp+B0h] [rbp+6Fh] BYREF

  v4 = 0LL;
  v17 = 0;
  if ( a2 )
  {
    if ( a2 < 0x50 )
    {
      v7 = -1073741811;
LABEL_4:
      v8 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleProcessEndpointEnumIoctl", v7);
      goto LABEL_12;
    }
    v4 = v16;
    v9 = a1[1];
    v16[0] = *a1;
    v10 = a1[2];
    v16[1] = v9;
    v11 = a1[3];
    v16[2] = v10;
    v12 = a1[4];
    v16[3] = v11;
    v16[4] = v12;
  }
  v13 = *a4;
  if ( (unsigned int)(*a4 - 1) <= 2 )
  {
    v7 = -1073741789;
    goto LABEL_4;
  }
  v15[0] = 4;
  v8 = WfpAleEnumEndpoints(v4, v13, v15, (__int64)a3, &v17);
  if ( v8 )
  {
LABEL_13:
    WfpReportError(v8, (int)"WfpAleProcessEndpointEnumIoctl");
    return v8;
  }
  if ( *a4 )
    *a3 = v17;
  *a4 = v15[0];
LABEL_12:
  if ( v8 )
    goto LABEL_13;
  return v8;
}
