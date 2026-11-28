/*
 * XREFs of sub_180450C98 @ 0x180450C98
 * Callers:
 *     sub_18045B15C @ 0x18045B15C (sub_18045B15C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F2E10 @ 0x1801F2E10 (sub_1801F2E10.c)
 *     sub_18044FF1C @ 0x18044FF1C (sub_18044FF1C.c)
 *     sub_180451AC4 @ 0x180451AC4 (sub_180451AC4.c)
 *     sub_180471E70 @ 0x180471E70 (sub_180471E70.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180450C98(_QWORD *a1, _QWORD *a2, unsigned int *a3)
{
  volatile signed __int32 *v6; // rbx
  void *v7; // rax
  int v8; // edi
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v7 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v7;
  if ( v7 )
  {
    v6 = (volatile signed __int32 *)sub_180451AC4(v7);
    v11 = v6;
    v10 = 0LL;
    v8 = sub_180471E70(v6, *a2, *a3);
    if ( v8 >= 0 )
      v8 = sub_18044FF1C((__int64)v6, dword_180623268, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v10);
  if ( v6 )
  {
    v11 = 0LL;
    sub_1801F2E10(v6);
  }
  return (unsigned int)v8;
}
