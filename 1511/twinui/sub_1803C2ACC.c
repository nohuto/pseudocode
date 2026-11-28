/*
 * XREFs of sub_1803C2ACC @ 0x1803C2ACC
 * Callers:
 *     sub_1803C286C @ 0x1803C286C (sub_1803C286C.c)
 * Callees:
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

__int64 __fastcall sub_1803C2ACC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r10
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rax

  v3 = (__int64 *)&off_1806C43C0;
  *(_OWORD *)a3 = *(_OWORD *)a2;
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 16);
  while ( !(unsigned int)sub_1802CCBAC(*v3, a2) )
  {
    v3 = (__int64 *)(v5 + 16);
    if ( (unsigned __int64)(v4 + 1) >= 0x1F )
      return 0LL;
  }
  v7 = (__int64)*(&off_1806C43C0 + 2 * v4 + 1);
  *(_OWORD *)v6 = *(_OWORD *)v7;
  *(_DWORD *)(v6 + 16) = *(_DWORD *)(v7 + 16);
  return 0LL;
}
