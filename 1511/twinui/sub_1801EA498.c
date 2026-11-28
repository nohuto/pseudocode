/*
 * XREFs of sub_1801EA498 @ 0x1801EA498
 * Callers:
 *     sub_1801EAEC0 @ 0x1801EAEC0 (sub_1801EAEC0.c)
 * Callees:
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_1801EA878 @ 0x1801EA878 (sub_1801EA878.c)
 *     sub_1801EB328 @ 0x1801EB328 (sub_1801EB328.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_1801EA498(__int64 *a1, _DWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 (__fastcall ***v10)(_QWORD, _DWORD *, __int64 *); // rbx
  __int64 *v11; // rax
  __int64 *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  void *v15; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v15 = v6;
  if ( v6 )
  {
    v8 = sub_1801EA878(v6);
    v15 = 0LL;
    v9 = v8;
    v14 = v8;
    if ( *a3 )
      v10 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *))(*a3 + 32LL);
    else
      v10 = 0LL;
    *(_DWORD *)(v8 + 72) = *a2;
    v13 = (__int64 *)(v8 + 112);
    v11 = sub_18011E874(&v13);
    v7 = sub_1801EA130(v10, (volatile signed __int32 **)v11);
    if ( v7 >= 0 )
    {
      sub_1801EB328(&v14);
      v7 = 0;
      *a1 = v9;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v15);
  sub_18051C38C(&v14);
  return (unsigned int)v7;
}
