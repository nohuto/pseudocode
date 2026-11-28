/*
 * XREFs of sub_180258DA8 @ 0x180258DA8
 * Callers:
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 *     sub_180259D50 @ 0x180259D50 (sub_180259D50.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

char __fastcall sub_180258DA8(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  char v4; // di
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 152), &v6);
  v2 = 0;
  if ( *(_BYTE *)(a1 + 160) && (v3 = *(_DWORD *)(a1 + 164), v3 <= 0x19) )
  {
    v4 = 0;
    v2 = v3 + 1;
  }
  else
  {
    v4 = 1;
  }
  *(_DWORD *)(a1 + 164) = v2;
  sub_180133920(&v6);
  return v4;
}
