/*
 * XREFs of sub_1802870A0 @ 0x1802870A0
 * Callers:
 *     sub_180287914 @ 0x180287914 (sub_180287914.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180286F74 @ 0x180286F74 (sub_180286F74.c)
 *     sub_1802872B4 @ 0x1802872B4 (sub_1802872B4.c)
 *     sub_180289090 @ 0x180289090 (sub_180289090.c)
 *     sub_180289120 @ 0x180289120 (sub_180289120.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802870A0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rbx
  void *v7; // rax
  int v8; // edi
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x188uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v7;
  if ( v7 )
  {
    v6 = sub_1802872B4(v7);
    v11 = v6;
    v10 = 0LL;
    v8 = sub_180289120(v6, *a2, *a3);
    if ( v8 >= 0 )
      v8 = sub_180286F74(v6, dword_1806210B0, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v6 )
  {
    v11 = 0LL;
    sub_180289090(v6);
  }
  return (unsigned int)v8;
}
