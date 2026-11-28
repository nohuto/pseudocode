/*
 * XREFs of sub_180205440 @ 0x180205440
 * Callers:
 *     sub_180205768 @ 0x180205768 (sub_180205768.c)
 * Callees:
 *     sub_1800B503C @ 0x1800B503C (sub_1800B503C.c)
 *     sub_1800B52BC @ 0x1800B52BC (sub_1800B52BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 */

__int64 __fastcall sub_180205440(__int64 *a1, __int64 *a2, unsigned int *a3)
{
  _QWORD *v6; // rax
  int v7; // edi
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v8 = sub_1800B52BC(v6);
    sub_1801E1330(&v13, (__int64)v8);
    v9 = *a3;
    v10 = v13;
    v11 = *a2;
    v14 = 0LL;
    v7 = sub_180205848(v13, v11, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_1800B503C(&v13);
  return (unsigned int)v7;
}
