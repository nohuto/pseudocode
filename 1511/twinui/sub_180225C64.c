/*
 * XREFs of sub_180225C64 @ 0x180225C64
 * Callers:
 *     sub_1802299AC @ 0x1802299AC (sub_1802299AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802265C4 @ 0x1802265C4 (sub_1802265C4.c)
 */

__int64 __fastcall sub_180225C64(_QWORD *a1, IUnknown **a2)
{
  void *v4; // rax
  HRESULT AgileReference; // esi
  __int64 v6; // rax
  _QWORD *v7; // rdi
  IUnknown *v8; // rbp
  __int64 v9; // rsi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v4;
  if ( v4 )
  {
    v6 = sub_1802265C4(v4);
    v13 = 0LL;
    v7 = (_QWORD *)v6;
    v8 = *a2;
    v14 = v6;
    v9 = *(_QWORD *)(v6 + 56);
    if ( v9 )
    {
      *(_QWORD *)(v6 + 56) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620110, v8, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)v7[7];
      v7[7] = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
    {
LABEL_12:
      if ( v7 )
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      *a1 = v7;
      AgileReference = 0;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  sub_180008184(&v14);
  return (unsigned int)AgileReference;
}
