/*
 * XREFs of sub_18000EDA0 @ 0x18000EDA0
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 * Callees:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 */

__int64 __fastcall sub_18000EDA0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]

  v7 = 0;
  v8 = a4;
  RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BCB075LL, 0LL, &v7, 8u, 0LL);
  *(_DWORD *)(a1 + 592) = a4;
  *(_BYTE *)(a1 + 625) = 1;
  return sub_1800A2394((PVOID)(a1 + 272));
}
