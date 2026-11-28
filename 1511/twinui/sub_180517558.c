/*
 * XREFs of sub_180517558 @ 0x180517558
 * Callers:
 *     sub_1805177F8 @ 0x1805177F8 (sub_1805177F8.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18028489C @ 0x18028489C (sub_18028489C.c)
 *     sub_180517620 @ 0x180517620 (sub_180517620.c)
 *     sub_180517890 @ 0x180517890 (sub_180517890.c)
 */

__int64 __fastcall sub_180517558(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v12; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v4;
  if ( v4 )
  {
    v6 = sub_180517620(v4);
    v7 = *a2;
    v8 = v6;
    v12 = 0LL;
    v13 = (volatile signed __int32 *)v6;
    sub_180008134((__int64 *)(v6 + 32), v7);
    v9 = sub_180517890(v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
      *a1 = v8;
      v5 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v12);
  sub_18028489C(&v13);
  return v5;
}
