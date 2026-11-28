/*
 * XREFs of sub_180360920 @ 0x180360920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18023BC58 @ 0x18023BC58 (sub_18023BC58.c)
 *     sub_18035F4E4 @ 0x18035F4E4 (sub_18035F4E4.c)
 *     sub_180360430 @ 0x180360430 (sub_180360430.c)
 *     sub_180360B80 @ 0x180360B80 (sub_180360B80.c)
 *     sub_1803626D0 @ 0x1803626D0 (sub_1803626D0.c)
 *     sub_180362F74 @ 0x180362F74 (sub_180362F74.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16 @ 0x180363A8C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16.c)
 */

__int64 sub_180360920(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  _QWORD *v8; // r15
  __int64 v9; // rdi
  void *v10; // rax
  void *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // edi
  int v17; // ecx
  void *v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+68h] [rbp+20h]
  _QWORD *v21; // [rsp+78h] [rbp+30h] BYREF
  va_list va; // [rsp+78h] [rbp+30h]
  va_list va1; // [rsp+80h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v21 = va_arg(va1, _QWORD *);
  v20 = a4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(a1, &stru_18065A4D0, *(const wchar_t **)(a1 + 104), a2);
  v8 = v21;
  v9 = 0LL;
  v21 = 0LL;
  *v8 = 0LL;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = -1;
  *(_DWORD *)(a1 + 224) = a2;
  v10 = operator new(0xA8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v10;
  if ( v10 )
  {
    memset(v10, 0, 0xA8uLL);
    v13 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
            (Concurrency::details::UMSFreeThreadProxy *)v10,
            (struct Concurrency::details::IThreadProxyFactory *)v10,
            v11,
            v12);
    sub_180360430((__int64 *)va, v13);
    v19 = 0LL;
    v9 = (__int64)v21;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  v14 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = v9;
  if ( v14 )
    sub_180360B80(v14);
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 )
  {
    *(_DWORD *)(v15 + 136) = a2;
    v16 = sub_1803626D0(a1, a3);
    if ( v16 >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 140LL) = v20;
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 148LL) = a5;
      v17 = *(_DWORD *)(a1 + 44);
      if ( v17 != *(_DWORD *)(a1 + 36) )
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 156LL) = v17;
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a3 + 40LL))(a3, 0LL, 0LL, 0LL);
      if ( v16 >= 0 )
      {
        sub_18023BC58((__int64 *)(*(_QWORD *)(a1 + 16) + 96LL), a3);
        v16 = sub_18035F4E4(*(_QWORD *)(a1 + 16), dword_180621D28, v8);
        if ( v16 >= 0 )
          sub_180362F74(a1);
      }
    }
  }
  else
  {
    v16 = -2147024882;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_180050F78(v14, &stru_18065AE20, *(const wchar_t **)(a1 + 104), a2);
  return (unsigned int)v16;
}
