/*
 * XREFs of IPSecNsConnHostInfoHashCalculationCallback @ 0x1C02095A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C00832D0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00C62E8 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00C62EC (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnHostInfoHashCalculationCallback()
{
  __int64 v0; // r11
  __int64 v1; // r11
  unsigned int v2; // r10d
  int v3; // r10d
  __int64 v4; // r11
  __int64 v5; // r11
  int v6; // r10d
  int v7; // r10d
  __int64 v8; // r11
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  WfpInitializeHashContext(&v10);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v10);
  WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v10);
  WfpUpdateHash((unsigned __int8 *)(v4 + 64), v3 - 3, &v10);
  WfpUpdateHash((unsigned __int8 *)(v5 + 68), v6 - 2, &v10);
  if ( *(_BYTE *)(v8 + 64) != 1 )
    WfpUpdateHash((unsigned __int8 *)(v8 + 70), v7 - 2, &v10);
  return WfpFinalHash((__int64)&v10);
}
