/*
 * XREFs of sub_18037478C @ 0x18037478C
 * Callers:
 *     sub_18036703C @ 0x18036703C (sub_18036703C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall sub_18037478C(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rsi
  void (__fastcall ***v3)(PVOID, _DWORD *, RTL_SRWLOCK *); // r14

  v1 = a1 + 1;
  a1->Ptr = off_18067B778;
  a1[1].Ptr = 0LL;
  a1[2].Ptr = 0LL;
  sub_180008184((__int64 *)&a1[1]);
  v3 = (void (__fastcall ***)(PVOID, _DWORD *, RTL_SRWLOCK *))Context;
  v1->Ptr = 0LL;
  if ( v3 )
    (**v3)(v3, dword_180621D48, v1);
  InitializeSRWLock(a1 + 4);
  return a1;
}
