/*
 * XREFs of IPSecNsConnWireInfoHashCalculationCallback @ 0x1C021D8F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpUpdateHash @ 0x1C009E6B4 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C015AAC0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C015AC00 (WfpInitializeHashContext.c)
 */

__int64 IPSecNsConnWireInfoHashCalculationCallback()
{
  __int64 v0; // r11
  __int64 v1; // r11
  unsigned int v2; // r10d
  int v3; // r10d
  unsigned int v4; // ebx
  __int64 v5; // r11
  __int64 v6; // r11
  __int64 v7; // r11
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  WfpInitializeHashContext(&v11);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v11);
  WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v11);
  v4 = v3 - 2;
  WfpUpdateHash((unsigned __int8 *)(v5 + 12), v3 - 2, &v11);
  WfpUpdateHash((unsigned __int8 *)(v6 + 14), v4, &v11);
  WfpUpdateHash((unsigned __int8 *)(v7 + 64), v4 - 1, &v11);
  WfpUpdateHash((unsigned __int8 *)(v8 + 66), v4, &v11);
  if ( *(_BYTE *)(v9 + 64) != 1 )
    WfpUpdateHash((unsigned __int8 *)(v9 + 70), v4, &v11);
  return WfpFinalHash((__int64)&v11);
}
