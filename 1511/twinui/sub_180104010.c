/*
 * XREFs of sub_180104010 @ 0x180104010
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104010(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // esi
  __int64 v8; // rdi

  *a3 = 0LL;
  v3 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  v7 = -2147024809;
  v8 = *((_QWORD *)a1[6].Ptr + a2);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v7 = 0;
    *a3 = v8;
  }
  ReleaseSRWLockShared(v3);
  return v7;
}
