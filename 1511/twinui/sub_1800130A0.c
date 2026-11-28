/*
 * XREFs of sub_1800130A0 @ 0x1800130A0
 * Callers:
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_18003D05C @ 0x18003D05C (sub_18003D05C.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 */

void __fastcall sub_1800130A0(__int64 a1, __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 16, &v4);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 40);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 56);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v4);
}
