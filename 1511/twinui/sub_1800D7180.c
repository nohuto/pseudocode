/*
 * XREFs of sub_1800D7180 @ 0x1800D7180
 * Callers:
 *     sub_1800D49B0 @ 0x1800D49B0 (sub_1800D49B0.c)
 *     sub_1800E8F90 @ 0x1800E8F90 (sub_1800E8F90.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800D7180(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v3 = sub_18009DB30(a1 + 5, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 112LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp", (unsigned int)v3);
  return v4;
}
