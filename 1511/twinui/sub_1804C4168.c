/*
 * XREFs of sub_1804C4168 @ 0x1804C4168
 * Callers:
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 *     sub_1804C69F0 @ 0x1804C69F0 (sub_1804C69F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1804C45E8 @ 0x1804C45E8 (sub_1804C45E8.c)
 *     sub_1804C5E48 @ 0x1804C5E48 (sub_1804C5E48.c)
 */

__int64 __fastcall sub_1804C4168(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v6;
  if ( v6 )
  {
    v8 = sub_1804C45E8(v6);
    sub_1801E1330(&v13, v8);
    v9 = *a3;
    v10 = v13;
    v11 = *a2;
    v14 = 0LL;
    v7 = sub_1804C5E48(v13, v11, v9);
    if ( v7 >= 0 )
    {
      sub_180007414(&v13);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  sub_180008184(&v13);
  return (unsigned int)v7;
}
