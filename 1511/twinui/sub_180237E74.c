/*
 * XREFs of sub_180237E74 @ 0x180237E74
 * Callers:
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802537CC @ 0x1802537CC (sub_1802537CC.c)
 */

__int64 __fastcall sub_180237E74(_QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rbx
  int v4; // edi
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v2;
  v3 = v2;
  if ( v2 )
  {
    sub_1800B83EC((__int64)v2);
    v7 = 0LL;
    *v3 = off_180664A90;
    v3[2] = 0LL;
    v6 = v3;
    v4 = sub_1802537CC(v3);
    if ( v4 >= 0 )
    {
      sub_180007414(&v6);
      v4 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  sub_180008184((__int64 *)&v6);
  return (unsigned int)v4;
}
