/*
 * XREFs of sub_1801F1410 @ 0x1801F1410
 * Callers:
 *     sub_1801F1760 @ 0x1801F1760 (sub_1801F1760.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F160C @ 0x1801F160C (sub_1801F160C.c)
 *     sub_1801F1D28 @ 0x1801F1D28 (sub_1801F1D28.c)
 */

__int64 __fastcall sub_1801F1410(__int64 *a1, char *a2, __int64 *a3)
{
  unsigned int v3; // edi
  void *v7; // rax
  __int64 v8; // rax
  char v9; // cl
  __int64 v10; // rbx
  __int64 v11; // rdx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v7;
  if ( v7 )
  {
    v8 = sub_1801F160C(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v14 = v8;
    *(_BYTE *)(v8 + 48) = v9;
    v13 = 0LL;
    sub_1800C08C0((__int64 *)(v8 + 40), v11);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 36));
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_1801F1D28(&v14);
  return v3;
}
