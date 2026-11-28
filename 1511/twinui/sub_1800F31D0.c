/*
 * XREFs of sub_1800F31D0 @ 0x1800F31D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800F31D0(__int64 a1, int a2)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 412) = a2;
  Buffer = a2 != 0;
  v2 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BCB875LL, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v2 < 0 )
    sub_180145174(retaddr, 1297LL, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", (unsigned int)v2);
  return 0LL;
}
