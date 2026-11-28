/*
 * XREFs of Trace @ 0x1C017A794
 * Callers:
 *     FallbackCheck @ 0x1C00780D0 (FallbackCheck.c)
 *     IppPopulateNetworkTable @ 0x1C00A95AC (IppPopulateNetworkTable.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqdqq @ 0x1C017A6D4 (Template_pqqdqq.c)
 */

void __fastcall Trace(_DWORD *a1, __int64 a2)
{
  int v2; // edi
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // [rsp+50h] [rbp-B0h] BYREF
  int v7; // [rsp+54h] [rbp-ACh] BYREF
  int v8; // [rsp+58h] [rbp-A8h] BYREF
  int v9; // [rsp+5Ch] [rbp-A4h] BYREF
  int v10; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+64h] [rbp-9Ch] BYREF
  GUID v12; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-80h] BYREF
  int *v14; // [rsp+A0h] [rbp-60h]
  __int64 v15; // [rsp+A8h] [rbp-58h]
  int *v16; // [rsp+B0h] [rbp-50h]
  __int64 v17; // [rsp+B8h] [rbp-48h]
  int *v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+C8h] [rbp-38h]
  int *v20; // [rsp+D0h] [rbp-30h]
  __int64 v21; // [rsp+D8h] [rbp-28h]
  int *v22; // [rsp+E0h] [rbp-20h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  int *v24; // [rsp+F0h] [rbp-10h]
  __int64 v25; // [rsp+F8h] [rbp-8h]

  v2 = a2;
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x1000000) != 0 )
  {
    v12 = (GUID)(unsigned __int64)a1;
    Template_pqqdqq((__int64)a1, a2, &v12, a1, a1[2], a2, a1[3], a1[7], a1[8]);
  }
  if ( (!v2 || v2 == 3) && hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v6 = a1[2];
      v7 = a1[3];
      v8 = a1[4];
      v9 = a1[7];
      v10 = a1[8];
      v14 = &v6;
      v16 = &v7;
      v18 = &v8;
      v20 = &v9;
      v22 = &v10;
      v24 = &v11;
      v11 = v2;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF1AE, v4, v5, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
