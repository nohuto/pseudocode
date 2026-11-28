/*
 * XREFs of sub_1801128B0 @ 0x1801128B0
 * Callers:
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 * Callees:
 *     sub_18011298C @ 0x18011298C (sub_18011298C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801128B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // esi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v3 = (RTL_SRWLOCK *)(a1 + 8);
  v7 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 8));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 24))(*(_QWORD *)(a1 + 24), a2, a3);
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 16);
    v8 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  if ( v7 )
    return (unsigned int)sub_18011298C(v7, a2, a3);
  return v8;
}
