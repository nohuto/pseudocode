/*
 * XREFs of sub_18059F450 @ 0x18059F450
 * Callers:
 *     sub_18059F7B8 @ 0x18059F7B8 (sub_18059F7B8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18059F6A4 @ 0x18059F6A4 (sub_18059F6A4.c)
 *     sub_18059F9DC @ 0x18059F9DC (sub_18059F9DC.c)
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 *     sub_18059FA80 @ 0x18059FA80 (sub_18059FA80.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059F450(_QWORD *a1)
{
  void *v2; // rax
  int v3; // ebx
  void *v4; // rdi
  void *v6; // [rsp+60h] [rbp+8h] BYREF
  void *v7; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v2;
  if ( v2 )
  {
    v4 = (void *)sub_18059F6A4(v2);
    v7 = v4;
    v6 = 0LL;
    v3 = sub_18059FA80(v4);
    if ( v3 >= 0 )
    {
      sub_18059F9DC(&v7);
      *a1 = v4;
      v3 = 0;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  sub_18059FA18(&v7);
  return (unsigned int)v3;
}
