/*
 * XREFs of sub_1803954A4 @ 0x1803954A4
 * Callers:
 *     sub_1803959E0 @ 0x1803959E0 (sub_1803959E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802F5E20 @ 0x1802F5E20 (sub_1802F5E20.c)
 *     sub_180395670 @ 0x180395670 (sub_180395670.c)
 *     sub_180395748 @ 0x180395748 (sub_180395748.c)
 */

__int64 __fastcall sub_1803954A4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // ebp
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_180395670(v3);
    v8 = 0LL;
    *a1 = 0LL;
    v2 = (volatile signed __int32 *)v4;
    if ( sub_180095C50(&iid, &iid) )
    {
      *a1 = v2;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      v6 = 0;
    }
    else
    {
      v6 = sub_180395748(v2, v5, a1);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v2 )
    sub_1802F5E20(v2);
  return (unsigned int)v6;
}
