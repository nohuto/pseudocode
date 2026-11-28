/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C010FA90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C010FAB8 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(__int64 a1, __int64 a2)
{
  int v3; // [rsp+48h] [rbp+20h] BYREF

  v3 = 56;
  return NtfsCommonQueryOpen(a1, a2, &v3, 34LL);
}
