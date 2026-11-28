/*
 * XREFs of sub_18049F3D8 @ 0x18049F3D8
 * Callers:
 *     sub_18049F5FC @ 0x18049F5FC (sub_18049F5FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18049F4A8 @ 0x18049F4A8 (sub_18049F4A8.c)
 */

__int64 __fastcall sub_18049F3D8(_QWORD *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // r14
  _QWORD *v8; // rsi
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v6 = sub_18049F4A8(v5);
    v7 = *a2;
    v8 = (_QWORD *)v6;
    v11 = v6;
    v10 = 0LL;
    if ( *(_QWORD *)(v6 + 24) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v12 = v8[3];
      v8[3] = v7;
      sub_180008184(&v12);
    }
    if ( v8 )
      (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  sub_180008184(&v11);
  return v2;
}
