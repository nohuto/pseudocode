/*
 * XREFs of sub_180425334 @ 0x180425334
 * Callers:
 *     sub_180426570 @ 0x180426570 (sub_180426570.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180424FA8 @ 0x180424FA8 (sub_180424FA8.c)
 *     sub_18042558C @ 0x18042558C (sub_18042558C.c)
 *     sub_180425BF8 @ 0x180425BF8 (sub_180425BF8.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_180425334(_QWORD *a1)
{
  __int64 v1; // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3 )
  {
    v4 = sub_18042558C(v3);
    sub_180425BF8(&v7, v4);
    v8 = 0LL;
    v1 = v7;
    v5 = sub_180424FA8(v7, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  if ( v1 )
    sub_1805CB090(v1);
  return v5;
}
