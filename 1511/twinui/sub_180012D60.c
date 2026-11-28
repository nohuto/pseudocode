/*
 * XREFs of sub_180012D60 @ 0x180012D60
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012D60(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // r8
  int v10; // ebx
  int v12; // ebp
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  char v16; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  sub_1800D4648(a1 + 16, &v16);
  v14 = 0LL;
  v13 = a2;
  sub_180007414(&v13);
  v8 = (_QWORD *)(a1 + 64);
  v10 = sub_180013A44(a1 + 64, &v13, v9, &v15);
  sub_180008184(&v13);
  sub_1800CA7D0(&v14);
  if ( v10 >= 0 )
  {
    v12 = v15;
    if ( a3 )
      v10 = (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(*v8 + 8 * v15))(
              *(_QWORD *)(*v8 + 8 * v15),
              &unk_18060B958,
              a3);
    if ( v10 >= 0 && a4 )
      *a4 = v12;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v16);
  return (unsigned int)v10;
}
