/*
 * XREFs of sub_180202DC8 @ 0x180202DC8
 * Callers:
 *     sub_180038A08 @ 0x180038A08 (sub_180038A08.c)
 * Callees:
 *     sub_18001B878 @ 0x18001B878 (sub_18001B878.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180202DC8(_QWORD *a1, _OWORD **a2, int *a3)
{
  _QWORD *v6; // rbx
  void *v7; // rax
  _QWORD *v8; // rdi
  _OWORD *v9; // rax
  int v10; // ecx
  __int128 v11; // xmm1
  unsigned int v12; // esi
  void *v14; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v7;
  v8 = v7;
  if ( v7 )
  {
    sub_18001B878((__int64)v7);
    v14 = 0LL;
    *v8 = off_180660500;
    v6 = v8;
    v8[1] = off_180660558;
    v9 = *a2;
    v10 = *a3;
    *((_OWORD *)v8 + 8) = **a2;
    v11 = v9[1];
    *((_DWORD *)v8 + 40) = v10;
    *((_OWORD *)v8 + 9) = v11;
    v12 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*v8)(v8, &unk_1805FC010, a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v12;
}
