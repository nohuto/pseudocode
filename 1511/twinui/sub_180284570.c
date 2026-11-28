/*
 * XREFs of sub_180284570 @ 0x180284570
 * Callers:
 *     sub_1802842DC @ 0x1802842DC (sub_1802842DC.c)
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 * Callees:
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284630 @ 0x180284630 (sub_180284630.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180284570(_RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  HANDLE LockSemaphore; // rsi
  ULONG_PTR SpinCount; // rdi
  _RTL_CRITICAL_SECTION *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  v2 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v6 = a1;
  v7 = sub_1801142CC(a1, a2);
  sub_180284C40(&v2[2]);
  sub_180284630(v2);
  LockSemaphore = v2[5].LockSemaphore;
  if ( LockSemaphore )
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)LockSemaphore + 120LL))(v2[5].LockSemaphore);
  SpinCount = v2[5].SpinCount;
  if ( SpinCount )
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 144LL))(SpinCount);
  qword_180761990 = 0LL;
  sub_1801132E8((__int64)&v6);
  return 0LL;
}
