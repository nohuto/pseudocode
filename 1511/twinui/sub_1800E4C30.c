/*
 * XREFs of sub_1800E4C30 @ 0x1800E4C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095D90 @ 0x180095D90 (sub_180095D90.c)
 *     sub_180096B10 @ 0x180096B10 (sub_180096B10.c)
 *     sub_1800E8310 @ 0x1800E8310 (sub_1800E8310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1800E4C30(__int64 a1, __int64 a2, int *a3, __int64 *a4)
{
  unsigned int v4; // r14d
  void *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rdi
  int v10; // eax
  _QWORD *v11; // r8
  __int64 (__fastcall *v12)(__int64); // rdi
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  *a4 = 0LL;
  if ( !a2 )
  {
    v7 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v14 = v7;
    if ( !v7 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v14);
      return (unsigned int)-2147024882;
    }
    v8 = sub_1800E8310(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 100), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v8 + 48) + 32LL))(v8 + 48, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    v9 = **(__int64 (__fastcall ***)(__int64, __int64, __int64 *))v8;
    if ( v9 == sub_180095740 )
    {
      *a4 = 0LL;
      if ( sub_180095C50(a3, &iid) )
      {
        *a4 = v8;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else
      {
        if ( *a3 == -1812793716 && a3[1] == 299048219 && a3[2] == -1073738077 && a3[3] == -777291441 )
        {
          *a4 = v8;
        }
        else if ( *a3 == 136422 && !a3[1] && a3[2] == 192 && a3[3] == 1174405120 )
        {
          *a4 = v8;
        }
        else
        {
          v10 = sub_180096B10(v8 + 8, a3, a4);
          if ( v10 < 0 )
            v10 = sub_180095D90(v8 + 16, a3, v11);
          v4 = v10;
          if ( v10 < 0 )
            goto LABEL_17;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a4 + 8LL))(*a4);
      }
    }
    else
    {
      v4 = v9(v8, (__int64)a3, a4);
    }
LABEL_17:
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( v12 == sub_1800956C0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 100), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v8 + 48) + 32LL))(v8 + 48, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v12(v8);
    }
    return v4;
  }
  RoOriginateError(2147746064LL, 0LL);
  return 2147746064LL;
}
