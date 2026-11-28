/*
 * XREFs of sub_180353580 @ 0x180353580
 * Callers:
 *     sub_1803557CC @ 0x1803557CC (sub_1803557CC.c)
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_180353A88 @ 0x180353A88 (sub_180353A88.c)
 */

__int64 __fastcall sub_180353580(__int64 *a1)
{
  unsigned int v1; // ebx
  void *v3; // rax
  __int64 v4; // rsi
  HANDLE EventW; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  if ( v3
    && (v7 = sub_180353A88(v3),
        v8 = 0LL,
        v4 = v7,
        EventW = CreateEventW(0LL, 0, 0, 0LL),
        (*(_QWORD *)(v4 + 40) = EventW) != 0LL) )
  {
    sub_180007414(&v7);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180008184(&v7);
  return v1;
}
