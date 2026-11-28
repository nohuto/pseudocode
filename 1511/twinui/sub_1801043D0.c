/*
 * XREFs of sub_1801043D0 @ 0x1801043D0
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     sub_18009D060 @ 0x18009D060 (sub_18009D060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801043D0(RTL_SRWLOCK *a1, int a2, tagRECT *a3)
{
  __int64 v4; // rbx
  char *v5; // r14
  int v6; // ebp
  void (__fastcall *v7)(__int64, tagRECT *); // rdi

  SetRectEmpty(a3);
  v4 = 0LL;
  AcquireSRWLockShared(a1 + 5);
  v5 = 0LL;
  v6 = -2147024809;
  do
  {
    if ( v5 >= a1[7].Ptr )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1[6].Ptr + (_QWORD)v5) + 96LL))(*((_QWORD *)a1[6].Ptr
                                                                                                 + (_QWORD)v5)) == a2 )
    {
      v4 = *((_QWORD *)a1[6].Ptr + (_QWORD)v5);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)a1[6].Ptr + (_QWORD)v5));
      v6 = 0;
    }
    ++v5;
  }
  while ( v6 < 0 );
  ReleaseSRWLockShared(a1 + 5);
  if ( v6 >= 0 )
  {
    v7 = *(void (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)v4 + 56LL);
    if ( v7 == sub_18009D060 )
      sub_18009D060(v4, a3);
    else
      v7(v4, a3);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}
