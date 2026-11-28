/*
 * XREFs of sub_180353624 @ 0x180353624
 * Callers:
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180353624(_QWORD *a1)
{
  unsigned int v1; // edi
  void *v3; // rax
  _QWORD *v4; // rbx
  HANDLE EventW; // rax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  v4 = v3;
  if ( !v3 )
    goto LABEL_4;
  sub_1800B83EC((__int64)v3);
  v4[2] = 0LL;
  *v4 = off_180677D00;
  v4[3] = 0LL;
  v4[4] = 0LL;
  v4[5] = 0LL;
  v4[6] = 0LL;
  v4[7] = 0LL;
  v4[8] = 0LL;
  v4[9] = 0LL;
  v4[10] = 0LL;
  v4[11] = 0LL;
  v7 = v4;
  v8 = 0LL;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4[2] = EventW;
  if ( EventW )
  {
    sub_180007414(&v7);
    *a1 = v4;
  }
  else
  {
LABEL_4:
    v1 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v8);
  sub_180008184((__int64 *)&v7);
  return v1;
}
