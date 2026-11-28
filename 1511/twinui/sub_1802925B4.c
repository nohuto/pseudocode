/*
 * XREFs of sub_1802925B4 @ 0x1802925B4
 * Callers:
 *     sub_1802926B4 @ 0x1802926B4 (sub_1802926B4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802924F8 @ 0x1802924F8 (sub_1802924F8.c)
 *     sub_1802926F8 @ 0x1802926F8 (sub_1802926F8.c)
 *     sub_180292F9C @ 0x180292F9C (sub_180292F9C.c)
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802925B4(_QWORD *a1)
{
  void *v2; // rbx
  void *v3; // rax
  int v4; // edi
  void *v6; // [rsp+60h] [rbp+8h] BYREF
  void *v7; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v3;
  if ( v3 )
  {
    v2 = (void *)sub_1802926F8(v3);
    v7 = v2;
    v6 = 0LL;
    v4 = sub_180292F9C(v2);
    if ( v4 >= 0 )
      v4 = sub_1802924F8((__int64)v2, &stru_1805EED80, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  if ( v2 )
  {
    v7 = 0LL;
    sub_180441980(v2);
  }
  return (unsigned int)v4;
}
