/*
 * XREFs of sub_18056C340 @ 0x18056C340
 * Callers:
 *     sub_18056CD3C @ 0x18056CD3C (sub_18056CD3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18056C408 @ 0x18056C408 (sub_18056C408.c)
 *     sub_18056C864 @ 0x18056C864 (sub_18056C864.c)
 */

__int64 __fastcall sub_18056C340(__int64 *a1, __int64 *a2, __int64 *a3, _BYTE *a4)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16[0] = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v8;
  if ( v8 )
  {
    v10 = sub_18056C408(v8);
    LOBYTE(v11) = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v9 = sub_18056C864(v10, v14, v12, v11, v10);
    if ( v9 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_180008184(v16);
  return (unsigned int)v9;
}
