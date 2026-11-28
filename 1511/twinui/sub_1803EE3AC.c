/*
 * XREFs of sub_1803EE3AC @ 0x1803EE3AC
 * Callers:
 *     sub_1803EE4BC @ 0x1803EE4BC (sub_1803EE4BC.c)
 * Callees:
 *     sub_18011450C @ 0x18011450C (sub_18011450C.c)
 *     sub_1801158D4 @ 0x1801158D4 (sub_1801158D4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803EE6F4 @ 0x1803EE6F4 (sub_1803EE6F4.c)
 */

__int64 __fastcall sub_1803EE3AC(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // [rsp+28h] [rbp-30h]
  void *v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v10 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v10;
  v11 = (__int64)v10;
  if ( v10 )
  {
    sub_18011450C((__int64)v10);
    v18 = 0LL;
    *(_QWORD *)v11 = off_180682DD8;
    *(_QWORD *)(v11 + 8) = off_180682D90;
    *(_QWORD *)(v11 + 16) = off_180682E20;
    *(_QWORD *)(v11 + 24) = off_180682E00;
    *(_QWORD *)(v11 + 104) = 0LL;
    v13 = *a4;
    v14 = *a3;
    v15 = *a2;
    v17 = *a6;
    v19 = v11;
    v12 = sub_1803EE6F4(v11, v15, v14, v13, *a5, v17);
    if ( v12 >= 0 )
    {
      if ( v11 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 100));
        v11 = v19;
      }
      *a1 = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  sub_1801158D4(&v19);
  return (unsigned int)v12;
}
