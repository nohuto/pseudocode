/*
 * XREFs of sub_180409154 @ 0x180409154
 * Callers:
 *     sub_180409260 @ 0x180409260 (sub_180409260.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18040CB08 @ 0x18040CB08 (sub_18040CB08.c)
 *     sub_18041F600 @ 0x18041F600 (sub_18041F600.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180409154(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    sub_18040CB08(v4);
    *v5 = &off_180685780;
    v5[1] = off_180685760;
    v5[2] = off_180685728;
    v5[3] = off_1806880D0;
    v5[8] = 0LL;
    v9 = v5;
    v8 = 0LL;
    v6 = sub_18041F600(v5, *a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(_QWORD *))(*v5 + 8LL))(v5);
      *a1 = v5;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v6;
}
