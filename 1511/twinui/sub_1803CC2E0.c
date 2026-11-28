/*
 * XREFs of sub_1803CC2E0 @ 0x1803CC2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CC2E0(RTL_SRWLOCK *a1, unsigned int a2)
{
  int v4; // ebp
  unsigned int v5; // ebx
  char *v6; // r15
  unsigned int v7; // eax

  v4 = -2147467259;
  AcquireSRWLockShared(a1 + 5);
  v5 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a1[7].Ptr )
      break;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1[6].Ptr + (_QWORD)v6) + 112LL))(
           *((_QWORD *)a1[6].Ptr + (_QWORD)v6),
           a2);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1[6].Ptr + (_QWORD)v6) + 96LL))(*((_QWORD *)a1[6].Ptr
                                                                                            + (_QWORD)v6));
    ++v6;
    v5 = v7;
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(a1 + 5);
  if ( v4 >= 0 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659FB0, 7);
    sub_180104A04((__int64)&a1[-8], v5);
  }
  return (unsigned int)v4;
}
