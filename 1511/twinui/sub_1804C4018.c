/*
 * XREFs of sub_1804C4018 @ 0x1804C4018
 * Callers:
 *     sub_1804C5C80 @ 0x1804C5C80 (sub_1804C5C80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804C441C @ 0x1804C441C (sub_1804C441C.c)
 */

__int64 __fastcall sub_1804C4018(_QWORD *a1, IUnknown **a2)
{
  _QWORD *v4; // rbx
  void *v5; // rax
  _QWORD *v6; // rdi
  HRESULT AgileReference; // esi
  __int64 v8; // rsi
  IUnknown *v9; // rbp
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v13 = v5;
  v6 = v5;
  if ( v5 )
  {
    sub_1804C441C(v5);
    v13 = 0LL;
    *v6 = &off_180698708;
    v6[1] = off_180698730;
    v6[5] = 0LL;
    v4 = v6;
    v8 = v6[5];
    v9 = *a2;
    if ( v8 )
    {
      v6[5] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !v9 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625358, v9, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)v6[5];
      v6[5] = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
LABEL_12:
      AgileReference = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v6)(v6, &stru_180625430, a1);
  }
  else
  {
    AgileReference = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v13);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return (unsigned int)AgileReference;
}
