/*
 * XREFs of sub_180013770 @ 0x180013770
 * Callers:
 *     sub_1800119C0 @ 0x1800119C0 (sub_1800119C0.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 *     sub_1800183BC @ 0x1800183BC (sub_1800183BC.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_18003D1F4 @ 0x18003D1F4 (sub_18003D1F4.c)
 * Callees:
 *     sub_1800137F0 @ 0x1800137F0 (sub_1800137F0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013770(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD *); // rbp
  unsigned int v7; // eax
  unsigned int v8; // ebx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  sub_1800D4648(a1 + 16, &v10);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)(a1 - 8) + 32LL);
  if ( (char *)v6 == (char *)sub_1800137F0 )
    v7 = sub_1800137F0(a1 - 8, a2, a3);
  else
    v7 = v6(a1 - 8, a2, a3);
  v8 = v7;
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v10);
  return v8;
}
