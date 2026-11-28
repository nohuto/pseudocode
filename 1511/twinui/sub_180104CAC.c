/*
 * XREFs of sub_180104CAC @ 0x180104CAC
 * Callers:
 *     sub_180104220 @ 0x180104220 (sub_180104220.c)
 *     sub_180104A04 @ 0x180104A04 (sub_180104A04.c)
 *     sub_1803CBFF0 @ 0x1803CBFF0 (sub_1803CBFF0.c)
 *     sub_1803CC080 @ 0x1803CC080 (sub_1803CC080.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104CAC(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *v6; // rsi
  int v7; // ebp
  __int64 v9; // rdi
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 13);
  v6 = 0LL;
  v7 = -2147024809;
  do
  {
    if ( v6 >= a1[15].Ptr )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1[14].Ptr + (_QWORD)v6) + 96LL))(*((_QWORD *)a1[14].Ptr
                                                                                                  + (_QWORD)v6)) == a2 )
    {
      v9 = *((_QWORD *)a1[14].Ptr + (_QWORD)v6);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = 0LL;
      v7 = 0;
      *a3 = v9;
      sub_1800CA7D0(&v10);
    }
    ++v6;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(a1 + 13);
  return (unsigned int)v7;
}
