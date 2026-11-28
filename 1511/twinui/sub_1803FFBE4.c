/*
 * XREFs of sub_1803FFBE4 @ 0x1803FFBE4
 * Callers:
 *     sub_180400368 @ 0x180400368 (sub_180400368.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803F9408 @ 0x1803F9408 (sub_1803F9408.c)
 *     sub_1803FEFB8 @ 0x1803FEFB8 (sub_1803FEFB8.c)
 *     sub_1804001D0 @ 0x1804001D0 (sub_1804001D0.c)
 */

__int64 __fastcall sub_1803FFBE4(__int64 *a1, _DWORD *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0xF8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    sub_1803F9408((__int64)v6);
    *(_DWORD *)(v7 + 240) = 0;
    v14 = 0LL;
    *(_QWORD *)v7 = off_1806834F0;
    v9 = *a3;
    *(_DWORD *)(v7 + 240) = *a2;
    v13 = v7;
    v10 = sub_1803FEFB8(v7, v9, (__int64)&unk_1806C7910);
    v8 = v10;
    if ( v10 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 236));
      v8 = 0;
      *a1 = v13;
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        118,
        (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        v10);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_1804001D0(&v13);
  return v8;
}
