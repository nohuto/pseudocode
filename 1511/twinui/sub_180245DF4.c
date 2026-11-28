/*
 * XREFs of sub_180245DF4 @ 0x180245DF4
 * Callers:
 *     sub_18023E9A0 @ 0x18023E9A0 (sub_18023E9A0.c)
 *     sub_18023EB00 @ 0x18023EB00 (sub_18023EB00.c)
 *     sub_1802400D0 @ 0x1802400D0 (sub_1802400D0.c)
 *     sub_180240130 @ 0x180240130 (sub_180240130.c)
 *     sub_1802440B0 @ 0x1802440B0 (sub_1802440B0.c)
 *     sub_1802442E0 @ 0x1802442E0 (sub_1802442E0.c)
 *     sub_180245BB8 @ 0x180245BB8 (sub_180245BB8.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180237FD8 @ 0x180237FD8 (sub_180237FD8.c)
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 */

__int64 __fastcall sub_180245DF4(__int64 a1)
{
  char v2; // di
  int v3; // esi
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = sub_180245D48(a1);
  if ( v3 >= 0 && !*(_BYTE *)(a1 + 648) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 640), &v6);
    if ( !*(_BYTE *)(a1 + 648) )
    {
      v5 = *(_QWORD *)(a1 + 216);
      sub_180008184((__int64 *)(a1 + 656));
      v3 = sub_180237FD8((__int64 *)(a1 + 656), &v5);
      if ( v3 >= 0 )
      {
        sub_1800CE5C0((__int64 *)(*(_QWORD *)(a1 + 656) + 40LL), a1 + 80);
        v3 = 0;
        v2 = 1;
      }
      *(_BYTE *)(a1 + 648) = v2;
    }
    sub_180133920(&v6);
  }
  return (unsigned int)v3;
}
