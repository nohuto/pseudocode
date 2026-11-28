/*
 * XREFs of sub_180111B70 @ 0x180111B70
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001A5BC @ 0x18001A5BC (sub_18001A5BC.c)
 *     sub_1800C2C50 @ 0x1800C2C50 (sub_1800C2C50.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_1800D8230 @ 0x1800D8230 (sub_1800D8230.c)
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 *     sub_1800DE740 @ 0x1800DE740 (sub_1800DE740.c)
 *     sub_1800E35A0 @ 0x1800E35A0 (sub_1800E35A0.c)
 *     sub_1800E8F90 @ 0x1800E8F90 (sub_1800E8F90.c)
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 */

__int64 __fastcall sub_180111B70(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800BF530(&SRWLock, (RTL_SRWLOCK *)(a1 + 104));
  v4 = SRWLock;
  *a2 = *(_DWORD *)(a1 + 80);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
