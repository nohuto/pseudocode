/*
 * XREFs of sub_18029B8B8 @ 0x18029B8B8
 * Callers:
 *     sub_1802A0EC0 @ 0x1802A0EC0 (sub_1802A0EC0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18029AA14 @ 0x18029AA14 (sub_18029AA14.c)
 *     sub_18029BDD8 @ 0x18029BDD8 (sub_18029BDD8.c)
 *     sub_18029E860 @ 0x18029E860 (sub_18029E860.c)
 *     sub_1804357C0 @ 0x1804357C0 (sub_1804357C0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029B8B8(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // edi
  void *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = sub_18029BDD8(v5);
    v9 = v4;
    v8 = 0LL;
    v6 = sub_18029E860(v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_18029AA14(v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v4 )
  {
    v9 = 0LL;
    sub_1804357C0(v4);
  }
  return (unsigned int)v6;
}
