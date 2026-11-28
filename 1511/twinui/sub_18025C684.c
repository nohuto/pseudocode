/*
 * XREFs of sub_18025C684 @ 0x18025C684
 * Callers:
 *     sub_18023FA40 @ 0x18023FA40 (sub_18023FA40.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18025C684(__int64 a1, bool *a2, _DWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = SHCORE_190(&unk_1806A6E78);
  v7 = 0;
  if ( v6 < 0 )
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 32), &v9);
    LOBYTE(v7) = *(_BYTE *)(a1 + 102) == 0;
    *a2 = *(_BYTE *)(a1 + 89);
    *a3 = v7;
    sub_180141DD8(&v9);
  }
  else
  {
    *a3 = 5;
    *a2 = v6 != 0;
  }
  return 0LL;
}
