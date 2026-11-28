/*
 * XREFs of sub_180467E0C @ 0x180467E0C
 * Callers:
 *     sub_180413060 @ 0x180413060 (sub_180413060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2750 @ 0x1801E2750 (sub_1801E2750.c)
 *     sub_18046806C @ 0x18046806C (sub_18046806C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467E0C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0LL;
  sub_180008184(&v4);
  sub_18046806C(a1, &v4);
  sub_1801E2750(&SRWLock, (RTL_SRWLOCK *)(a1 + 56));
  *(_BYTE *)(a1 + 64) = 1;
  if ( v4 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
  ReleaseSRWLockShared(SRWLock);
  sub_180008184(&v4);
  return v2;
}
