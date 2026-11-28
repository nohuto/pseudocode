/*
 * XREFs of sub_1803D3DEC @ 0x1803D3DEC
 * Callers:
 *     sub_1803D6210 @ 0x1803D6210 (sub_1803D6210.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1803D53F4 @ 0x1803D53F4 (sub_1803D53F4.c)
 *     sub_1803D82D8 @ 0x1803D82D8 (sub_1803D82D8.c)
 */

__int64 __fastcall sub_1803D3DEC(__int64 *a1, _QWORD *a2, int *a3, int *a4)
{
  unsigned int v4; // ebx
  void *v9; // rax
  __int64 v10; // r9
  int v11; // r8d
  int v12; // edx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16[0] = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v9;
  if ( v9 )
  {
    v10 = sub_1803D53F4(v9);
    v11 = *a4;
    v12 = *a3;
    *(_QWORD *)(v10 + 64) = *a2;
    *(_DWORD *)(v10 + 72) = v12;
    *(_DWORD *)(v10 + 56) = v11;
    v16[0] = v10;
    v13 = *(_QWORD *)(v10 + 48);
    v17 = 0LL;
    while ( v13 >= 0 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 48), v13 + 1, v13);
      if ( v14 == v13 )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
LABEL_7:
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v17);
  sub_1803D82D8(v16);
  return v4;
}
