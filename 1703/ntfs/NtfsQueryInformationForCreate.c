/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C0106254
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFillNetworkOpenInfo @ 0x1C0019410 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01AD82C (NtfsQueryStatInfo.c)
 */

__int64 __fastcall NtfsQueryInformationForCreate(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v6; // eax
  int v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v6 = *(_DWORD *)(a3 + 168);
  v8 = **(_DWORD **)(a3 + 160);
  if ( v6 == 34 )
  {
    NtfsFillNetworkOpenInfo(a2, a3, 0LL, *(_QWORD **)(a3 + 152), *(_QWORD *)(a3 + 120), 0LL);
    *(_QWORD *)(a1 + 56) = 56LL;
    **(_DWORD **)(a3 + 160) = 56;
  }
  else if ( v6 == 68 )
  {
    NtfsQueryStatInfo(
      a2,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 8LL) + 8LL) + 32,
      0,
      *(_QWORD *)(a3 + 120),
      *(_QWORD *)(a3 + 152),
      (__int64)&v8,
      0LL);
    *(_QWORD *)(a1 + 56) = 72LL;
    **(_DWORD **)(a3 + 160) = 72;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
