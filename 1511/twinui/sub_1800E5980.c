/*
 * XREFs of sub_1800E5980 @ 0x1800E5980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E5A60 @ 0x1800E5A60 (sub_1800E5A60.c)
 */

__int64 __fastcall sub_1800E5980(__int64 a1)
{
  __int128 v1; // xmm0
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_OWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  v4 = v1;
  return sub_1800E5A60(v2, &v4);
}
