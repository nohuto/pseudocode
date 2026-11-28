/*
 * XREFs of sub_1805080C0 @ 0x1805080C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805080C0(RTL_SRWLOCK *a1, _QWORD *a2)
{
  PVOID Ptr; // rdi
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D4648(a1 + 5, &v8);
  Ptr = a1[6].Ptr;
  if ( Ptr )
  {
    v5 = (*(__int64 (__fastcall **)(PVOID, _DWORD *, _QWORD *))(*(_QWORD *)Ptr + 176LL))(Ptr, &dword_1805F11D0, a2);
  }
  else
  {
    v5 = -2147023728;
    sub_1800E45D0((int)retaddr, 44, (int)"shell\\twinui\\tabletmode\\lib\\applayoutcache.cpp", -2147023728);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  return v5;
}
