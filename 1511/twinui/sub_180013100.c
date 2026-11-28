/*
 * XREFs of sub_180013100 @ 0x180013100
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_1800179D0 @ 0x1800179D0 (sub_1800179D0.c)
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013100(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 16, &v7);
  v2 = 0;
  if ( !*(_QWORD *)(a1 + 72)
    || *(_QWORD *)(a1 + 72) == 1LL
    && ((v3 = **(_QWORD **)(a1 + 64), v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL),
                                      v4 != sub_1800139F0)
      ? (v5 = v4(v3))
      : (v5 = sub_1800139F0(v3)),
        v5 == 4) )
  {
    v2 = 1;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v7);
  return v2;
}
