/*
 * XREFs of sub_1803CC1C0 @ 0x1803CC1C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803CC1C0(RTL_SRWLOCK *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  char *v5; // rbp
  int v6; // eax

  v4 = -2147467259;
  AcquireSRWLockShared(a1 + 5);
  v5 = 0LL;
  do
  {
    if ( v5 >= a1[7].Ptr )
      break;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1[6].Ptr + (_QWORD)v5) + 128LL))(
           *((_QWORD *)a1[6].Ptr + (_QWORD)v5),
           a2);
    ++v5;
    v4 = v6;
  }
  while ( v6 < 0 );
  ReleaseSRWLockShared(a1 + 5);
  return v4;
}
