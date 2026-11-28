/*
 * XREFs of sub_1804B931C @ 0x1804B931C
 * Callers:
 *     sub_1804B7680 @ 0x1804B7680 (sub_1804B7680.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804B97CC @ 0x1804B97CC (sub_1804B97CC.c)
 */

__int64 __fastcall sub_1804B931C(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x138uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v6 = sub_1804B97CC(v5);
    v11 = 0LL;
    v4 = (_QWORD *)v6;
    v7 = *a2;
    if ( *(_QWORD *)(v6 + 128) != v7 )
    {
      v10 = v7;
      sub_180007414(&v10);
      v10 = v4[16];
      v4[16] = v7;
      sub_180008184(&v10);
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, _QWORD *))*v4)(v4, &xmmword_180625328, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}
