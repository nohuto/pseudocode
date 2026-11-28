/*
 * XREFs of sub_180237DC0 @ 0x180237DC0
 * Callers:
 *     sub_180244860 @ 0x180244860 (sub_180244860.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180259EE8 @ 0x180259EE8 (sub_180259EE8.c)
 */

__int64 __fastcall sub_180237DC0(RTL_SRWLOCK **a1, __int64 *a2)
{
  void *v4; // rax
  int v5; // ebx
  RTL_SRWLOCK *v6; // rax
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rsi
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x198uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v4;
  if ( v4 )
  {
    v6 = (RTL_SRWLOCK *)sub_180259EE8(v4);
    v11 = 0LL;
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    sub_1800D466C(v6 + 2, &v12);
    v5 = sub_1800C58B0((__int64)&v8[3], v7, 0xFFFFFFFFFFFFFFFFuLL);
    sub_180133920(&v12);
    if ( v5 >= 0 )
    {
      sub_180007414(&v10);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v5;
}
