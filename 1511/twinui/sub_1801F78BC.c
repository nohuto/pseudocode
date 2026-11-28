/*
 * XREFs of sub_1801F78BC @ 0x1801F78BC
 * Callers:
 *     sub_1801FA618 @ 0x1801FA618 (sub_1801FA618.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801F6B34 @ 0x1801F6B34 (sub_1801F6B34.c)
 *     sub_1801F9990 @ 0x1801F9990 (sub_1801F9990.c)
 *     sub_18026A410 @ 0x18026A410 (sub_18026A410.c)
 */

__int64 __fastcall sub_1801F78BC(_QWORD *a1, IUnknown **a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int AgileReference; // esi
  __int64 v7; // rax
  IUnknown *v8; // rbp
  __int64 v9; // rsi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v5;
  if ( v5 )
  {
    v7 = sub_1801F9990(v5);
    v13 = 0LL;
    v4 = v7;
    v8 = *a2;
    v9 = *(_QWORD *)(v7 + 144);
    if ( v9 )
    {
      *(_QWORD *)(v7 + 144) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F750, v8, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = *(IAgileReference **)(v4 + 144);
      *(_QWORD *)(v4 + 144) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
LABEL_12:
      AgileReference = sub_1801F6B34(v4 + 16, &stru_1805EFC60, a1);
  }
  else
  {
    AgileReference = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v4 )
    sub_18026A410(v4 + 16);
  return (unsigned int)AgileReference;
}
