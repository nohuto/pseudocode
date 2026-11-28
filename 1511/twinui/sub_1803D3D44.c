/*
 * XREFs of sub_1803D3D44 @ 0x1803D3D44
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803D5340 @ 0x1803D5340 (sub_1803D5340.c)
 *     sub_1803D8288 @ 0x1803D8288 (sub_1803D8288.c)
 *     sub_1803D82B4 @ 0x1803D82B4 (sub_1803D82B4.c)
 *     sub_1803D90E0 @ 0x1803D90E0 (sub_1803D90E0.c)
 */

__int64 __fastcall sub_1803D3D44(__int64 *a1, __int64 *a2, __int64 a3)
{
  void *v6; // rax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v6;
  if ( v6 )
  {
    v8 = sub_1803D5340(v6);
    v9 = *a2;
    v13 = 0LL;
    v10 = v8;
    v12 = v8;
    v7 = sub_1803D90E0(v8, v9, a3);
    if ( v7 >= 0 )
    {
      sub_1803D8288(&v12);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_1803D82B4(&v12);
  return (unsigned int)v7;
}
