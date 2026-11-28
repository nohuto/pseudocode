/*
 * XREFs of sub_180257F78 @ 0x180257F78
 * Callers:
 *     sub_180258950 @ 0x180258950 (sub_180258950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180257F78(__int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BiPtDisassociateWorkItem(a1 + 56, 0LL);
  v3 = *(_OWORD *)(a1 + 24);
  SebDeleteEvent(&v3, 0LL);
  v3 = *(_OWORD *)(a1 + 40);
  SebDeleteEvent(&v3, 0LL);
  v3 = *(_OWORD *)(a1 + 8);
  TbDeleteEvent(0LL, &v3);
  operator delete((void *)a1);
  return a1;
}
