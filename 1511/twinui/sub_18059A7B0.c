/*
 * XREFs of sub_18059A7B0 @ 0x18059A7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A580 @ 0x18059A580 (sub_18059A580.c)
 */

__int64 __fastcall sub_18059A7B0(RTL_SRWLOCK *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  RTL_SRWLOCK *v8; // rdi
  __int64 v9; // r8
  int v10; // ebx
  int v11; // ebp
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v16; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  sub_1800D4648(a1 + 2, &v16);
  v14 = 0LL;
  v13 = a2;
  sub_180007414(&v13);
  v8 = a1 + 8;
  v10 = sub_18059A580(&a1[8].Ptr, (__int64)&v13, v9, &v15);
  sub_1800CA7D0(&v13);
  sub_1800CA7D0(&v14);
  if ( v10 >= 0 )
  {
    v11 = v15;
    if ( a3 )
      v10 = (***((__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))v8->Ptr + v15))(
              *((_QWORD *)v8->Ptr + v15),
              &unk_18060B958,
              a3);
    if ( v10 >= 0 && a4 )
      *a4 = v11;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  return (unsigned int)v10;
}
