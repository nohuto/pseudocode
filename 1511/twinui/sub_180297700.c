/*
 * XREFs of sub_180297700 @ 0x180297700
 * Callers:
 *     sub_1802977C8 @ 0x1802977C8 (sub_1802977C8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802975C8 @ 0x1802975C8 (sub_1802975C8.c)
 *     sub_18029787C @ 0x18029787C (sub_18029787C.c)
 *     sub_1803D8B70 @ 0x1803D8B70 (sub_1803D8B70.c)
 */

__int64 __fastcall sub_180297700(_QWORD *a1, HSTRING *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rax
  int v8; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v5;
  if ( v5 )
  {
    v7 = sub_18029787C(v5);
    v11 = 0LL;
    v4 = v7;
    v12 = *a2;
    v8 = sub_18013525C((HSTRING *)(v7 + 56), &v12);
    v6 = v8;
    if ( v8 >= 0 )
      v6 = sub_1802975C8(v4, &xmmword_1806AF660, a1);
    else
      sub_1800E45D0((int)retaddr, 14, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperienceeventargs.h", v8);
  }
  else
  {
    v6 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  if ( v4 )
    sub_1803D8B70(v4);
  return v6;
}
