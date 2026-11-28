/*
 * XREFs of sub_180215A68 @ 0x180215A68
 * Callers:
 *     sub_180215B8C @ 0x180215B8C (sub_180215B8C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180140210 @ 0x180140210 (sub_180140210.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802160EC @ 0x1802160EC (sub_1802160EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180215A68(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = (__int64)v6;
  v10 = v6;
  if ( v6 )
  {
    sub_180140210((__int64)v6);
    *(_QWORD *)v7 = off_180661DA8;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_DWORD *)(v7 + 40) = -1;
    *(_DWORD *)(v7 + 44) = -1;
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v7 + 48), 0, 0);
    *(_BYTE *)(v7 + 88) = 0;
    *(_QWORD *)(v7 + 96) = 0LL;
    v11 = v7;
    v10 = 0LL;
    v8 = sub_1802160EC(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      sub_180007414(&v11);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  sub_1800CE624(&v11);
  return (unsigned int)v8;
}
