/*
 * XREFs of sub_180429734 @ 0x180429734
 * Callers:
 *     sub_18042A0F0 @ 0x18042A0F0 (sub_18042A0F0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180428EB4 @ 0x180428EB4 (sub_180428EB4.c)
 *     sub_180429CDC @ 0x180429CDC (sub_180429CDC.c)
 *     sub_18042A03C @ 0x18042A03C (sub_18042A03C.c)
 *     sub_18042ADC0 @ 0x18042ADC0 (sub_18042ADC0.c)
 *     sub_18042AEDC @ 0x18042AEDC (sub_18042AEDC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180429734(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  void *v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v5;
  v11 = v5;
  if ( v5 )
  {
    v7 = sub_180429CDC(v5);
    sub_18042A03C(&v9, v7);
    v10 = 0LL;
    v4 = v9;
    v6 = sub_18042AEDC(v9, *a2);
    if ( v6 >= 0 )
      v6 = sub_180428EB4(&v9, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v4 )
  {
    v9 = 0LL;
    sub_18042ADC0(v4);
  }
  return (unsigned int)v6;
}
