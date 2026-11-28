/*
 * XREFs of sub_180012E00 @ 0x180012E00
 * Callers:
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_180015504 @ 0x180015504 (sub_180015504.c)
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_1800178B0 @ 0x1800178B0 (sub_1800178B0.c)
 *     sub_1800183BC @ 0x1800183BC (sub_1800183BC.c)
 *     sub_18001A240 @ 0x18001A240 (sub_18001A240.c)
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_18003D300 @ 0x18003D300 (sub_18003D300.c)
 *     sub_180040C40 @ 0x180040C40 (sub_180040C40.c)
 *     sub_180048898 @ 0x180048898 (sub_180048898.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012E00(__int64 a1, int a2)
{
  unsigned __int64 v4; // r15
  unsigned int v5; // ebx
  unsigned __int64 i; // rdi
  __int64 (__fastcall *v7)(_QWORD); // rbp
  int v8; // eax
  char v10; // [rsp+50h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 16, &v10);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = 0;
  for ( i = 0LL; i < v4; ++i )
  {
    v7 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * i) + 24LL);
    if ( v7 == sub_1800139F0 )
      v8 = sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * i));
    else
      v8 = v7(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * i));
    if ( (v8 & a2) != 0 )
      ++v5;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v10);
  return v5;
}
