/*
 * XREFs of sub_1800B81CC @ 0x1800B81CC
 * Callers:
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_1800B6BF0 @ 0x1800B6BF0 (sub_1800B6BF0.c)
 *     sub_1800B7058 @ 0x1800B7058 (sub_1800B7058.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B81CC(__int64 *a1, const IID *a2, IUnknown **a3, int *a4)
{
  __int64 v4; // rbx
  _DWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rsi
  int v12; // edi
  IUnknown *v13; // rbp
  DWORD CurrentThreadId; // eax
  __int64 v15; // rsi
  HRESULT AgileReference; // esi
  IAgileReference *v17; // r14
  __int64 (__fastcall *v18)(__int64); // rdi
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    v11 = qword_18075FC18;
    v9[3] = 1;
    *(_QWORD *)v9 = off_1805F0C50;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v4 = (__int64)v10;
    *v10 = off_1805F0C30;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 2;
    v10[4] = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    v12 = *a4;
    v13 = *a3;
    CurrentThreadId = GetCurrentThreadId();
    *(_DWORD *)(v4 + 24) = v12;
    *(_DWORD *)(v4 + 40) = CurrentThreadId;
    if ( v12 == 2 )
    {
      v15 = *(_QWORD *)(v4 + 32);
      if ( v15 )
      {
        *(_QWORD *)(v4 + 32) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      AgileReference = 0;
      if ( v13 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, v13, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v17 = ppAgileReference;
        }
        else
        {
          v17 = *(IAgileReference **)(v4 + 32);
          *(_QWORD *)(v4 + 32) = ppAgileReference;
        }
        if ( v17 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
        }
      }
    }
    else
    {
      sub_1800CE624(v4 + 16);
      AgileReference = CoMarshalInterThreadInterfaceInStream(a2, v13, (LPSTREAM *)(v4 + 16));
    }
    if ( AgileReference >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      AgileReference = 0;
      *a1 = v4;
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  if ( v4 )
  {
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( v18 == sub_180097310 )
      sub_180097310(v4);
    else
      v18(v4);
  }
  return (unsigned int)AgileReference;
}
