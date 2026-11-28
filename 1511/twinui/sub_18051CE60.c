/*
 * XREFs of sub_18051CE60 @ 0x18051CE60
 * Callers:
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18020A7C8 @ 0x18020A7C8 (sub_18020A7C8.c)
 *     sub_18051D07C @ 0x18051D07C (sub_18051D07C.c)
 *     sub_18051DC44 @ 0x18051DC44 (sub_18051DC44.c)
 */

__int64 __fastcall sub_18051CE60(__int64 *a1, __int64 *a2, void **a3)
{
  void *v6; // rax
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v6;
  if ( v6 )
  {
    v8 = sub_18051D07C(v6);
    v9 = *a2;
    v12 = 0LL;
    v10 = v8;
    v13 = v8;
    *(_QWORD *)(v8 + 48) = v9;
    sub_18020A7C8((void **)(v8 + 56), a3);
    if ( *(_DWORD *)(v10 + 32) == -2147024875 )
      *(_DWORD *)(v10 + 32) = sub_180058198(&stru_18075DE60, *(_DWORD *)(v10 + 36));
    v7 = *(_DWORD *)(v10 + 32);
    if ( v7 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
      *a1 = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  sub_18051DC44(&v13);
  return (unsigned int)v7;
}
