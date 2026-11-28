/*
 * XREFs of sub_18059AFE0 @ 0x18059AFE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1801374A0 @ 0x1801374A0 (sub_1801374A0.c)
 */

__int64 __fastcall sub_18059AFE0(RTL_SRWLOCK *a1, _QWORD *a2)
{
  __int64 (__fastcall ***Ptr)(_QWORD, void *, __int64 *); // rcx
  unsigned int v5; // edi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  sub_1800D4648(a1 + 2, &v7);
  Ptr = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a1[4].Ptr;
  v5 = -2147023728;
  if ( Ptr )
    v5 = sub_1801374A0(Ptr, a2);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  return v5;
}
