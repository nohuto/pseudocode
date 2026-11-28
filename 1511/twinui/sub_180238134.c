/*
 * XREFs of sub_180238134 @ 0x180238134
 * Callers:
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DEC18 @ 0x1801DEC18 (sub_1801DEC18.c)
 *     sub_1801DEC50 @ 0x1801DEC50 (sub_1801DEC50.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E120C @ 0x1801E120C (sub_1801E120C.c)
 */

__int64 __fastcall sub_180238134(volatile signed __int32 **a1, unsigned __int64 *a2)
{
  _QWORD *v4; // rax
  int v5; // edi
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v4;
  if ( v4 )
  {
    v6 = sub_1801DEC18(v4);
    sub_1801E120C((__int64 *)&v10, (__int64)v6);
    v7 = *a2;
    v8 = v10;
    v11 = 0LL;
    v5 = sub_1801DEC50((__int64)v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
      {
        _InterlockedIncrement(v8 + 3);
        v8 = v10;
      }
      *a1 = v8;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v11);
  sub_1800D44E8(&v10);
  return (unsigned int)v5;
}
