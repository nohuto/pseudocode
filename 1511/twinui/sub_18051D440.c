/*
 * XREFs of sub_18051D440 @ 0x18051D440
 * Callers:
 *     sub_18016F810 @ 0x18016F810 (sub_18016F810.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_18051D440(__int64 a1, char a2)
{
  sub_1800B31EC((void **)(a1 + 56));
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( *(int *)(a1 + 32) >= 0 )
  {
    sub_18005810C(&stru_18075DE60);
    *(_DWORD *)(a1 + 32) = -2147024875;
  }
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
