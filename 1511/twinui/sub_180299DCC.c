/*
 * XREFs of sub_180299DCC @ 0x180299DCC
 * Callers:
 *     sub_18029A1C0 @ 0x18029A1C0 (sub_18029A1C0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180291F20 @ 0x180291F20 (sub_180291F20.c)
 *     sub_180299D0C @ 0x180299D0C (sub_180299D0C.c)
 *     sub_180299E6C @ 0x180299E6C (sub_180299E6C.c)
 *     sub_18029A0EC @ 0x18029A0EC (sub_18029A0EC.c)
 */

__int64 __fastcall sub_180299DCC(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  if ( v5 )
  {
    v7 = sub_180299E6C(v5);
    v8 = *a2;
    v10 = 0LL;
    v4 = (volatile signed __int64 *)v7;
    v6 = sub_18029A0EC(v7, v8);
    if ( v6 >= 0 )
      v6 = sub_180299D0C((__int64)v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
    sub_180291F20(v4);
  return (unsigned int)v6;
}
