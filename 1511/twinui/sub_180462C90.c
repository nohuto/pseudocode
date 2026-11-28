/*
 * XREFs of sub_180462C90 @ 0x180462C90
 * Callers:
 *     sub_180462560 @ 0x180462560 (sub_180462560.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804638E4 @ 0x1804638E4 (sub_1804638E4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180462C90(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // ebp
  void *v7; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+68h] [rbp+10h]
  _QWORD *v9; // [rsp+70h] [rbp+18h]
  _QWORD *v10; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  v7 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    sub_1804638E4(v3);
    *v4 = off_180676FC8;
    v4[1] = off_180691088;
    v2 = v4;
    v8 = v4;
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v4[1] + 8LL))(v4 + 1);
    *a1 = v4;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v7);
  if ( v2 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(v2[1] + 16LL))(v2 + 1);
  }
  return v5;
}
