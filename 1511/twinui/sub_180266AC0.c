/*
 * XREFs of sub_180266AC0 @ 0x180266AC0
 * Callers:
 *     sub_18026887C @ 0x18026887C (sub_18026887C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180265EC0 @ 0x180265EC0 (sub_180265EC0.c)
 *     sub_180267658 @ 0x180267658 (sub_180267658.c)
 *     sub_18026A540 @ 0x18026A540 (sub_18026A540.c)
 *     sub_18026A748 @ 0x18026A748 (sub_18026A748.c)
 */

__int64 __fastcall sub_180266AC0(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        IUnknown **a8,
        IAgileReference **a9)
{
  _QWORD *v13; // rbx
  void *v14; // rax
  _QWORD *v15; // rdi
  int v16; // edi
  _QWORD *v18; // [rsp+50h] [rbp-28h] BYREF
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v14 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v14;
  v15 = v14;
  if ( v14 )
  {
    sub_180267658(v14);
    v19 = 0LL;
    *v15 = off_180668098;
    v13 = v15;
    v18 = v15;
    v15[1] = off_180668050;
    v15[3] = off_1806680F8;
    v15[4] = off_180667CF8;
    v15[14] = off_180667F90;
    v16 = sub_18026A748((int)v15, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9);
    if ( v16 >= 0 )
      v16 = sub_180265EC0((__int64 *)&v18, a1);
  }
  else
  {
    v16 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  if ( v13 )
    sub_18026A540(v13);
  return (unsigned int)v16;
}
