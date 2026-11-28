/*
 * XREFs of sub_1800ED768 @ 0x1800ED768
 * Callers:
 *     sub_180046940 @ 0x180046940 (sub_180046940.c)
 *     sub_180046BC0 @ 0x180046BC0 (sub_180046BC0.c)
 *     sub_1801483C0 @ 0x1801483C0 (sub_1801483C0.c)
 *     sub_18022BC20 @ 0x18022BC20 (sub_18022BC20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800ED768(__int64 a1)
{
  NTSTATUS v1; // ebx
  int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 0;
  v1 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BC8875LL, 0LL, &v5, 4u, 0LL);
  if ( v1 >= 0 )
    return 0LL;
  v3 = v1 | 0x10000000;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 2062, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v3);
  return (unsigned int)v3;
}
