/*
 * XREFs of sub_1804FC0E4 @ 0x1804FC0E4
 * Callers:
 *     sub_1804FC9F0 @ 0x1804FC9F0 (sub_1804FC9F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804FBAFC @ 0x1804FBAFC (sub_1804FBAFC.c)
 *     sub_1804FC570 @ 0x1804FC570 (sub_1804FC570.c)
 *     sub_1804FCD30 @ 0x1804FCD30 (sub_1804FCD30.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804FC0E4(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  unsigned int v4; // edi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  void *v8; // [rsp+60h] [rbp+18h]
  void *v9; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v6 = 0LL;
  v3 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v3;
  v8 = v3;
  if ( v3 )
  {
    v9 = v3;
    v2 = sub_1804FC570(v3);
    v7 = v2;
    v6 = 0LL;
    v4 = sub_1804FBAFC(&v7, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v6);
  if ( v2 )
  {
    v7 = 0LL;
    sub_1804FCD30(v2);
  }
  return v4;
}
