/*
 * XREFs of sub_180012F30 @ 0x180012F30
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012F30(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v8; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // rdi
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  sub_1800D4648(a1 + 16, &v11);
  *a4 = 0LL;
  v8 = -2147024809;
  if ( v4 < *(_QWORD *)(a1 + 72) )
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 64) + 8 * v4);
    v8 = (**v9)(v9, a3, a4);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v11);
  return v8;
}
