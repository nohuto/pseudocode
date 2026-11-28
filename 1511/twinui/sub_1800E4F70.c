/*
 * XREFs of sub_1800E4F70 @ 0x1800E4F70
 * Callers:
 *     sub_1800E5160 @ 0x1800E5160 (sub_1800E5160.c)
 *     sub_1801281B8 @ 0x1801281B8 (sub_1801281B8.c)
 *     sub_1802A4094 @ 0x1802A4094 (sub_1802A4094.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_1800E4F70(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64 *, _DWORD *, __int64 **); // rdi
  int v7; // edi
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v9)(__int64, char); // rsi
  __int64 v10; // r15
  __int64 v11; // r15
  __int64 v12; // r15
  volatile signed __int32 *v13; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v16; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v17; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  v3 = (volatile signed __int32 *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v17 = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = qword_18075FC18;
    *((_DWORD *)v3 + 3) = 1;
    *(_QWORD *)v3 = off_1805F6590;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v17 = 0LL;
    *(_QWORD *)v4 = off_1805F6558;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_DWORD *)v4 + 12) = 0;
    v6 = **(__int64 (__fastcall ***)(__int64 *, _DWORD *, __int64 **))v4;
    if ( v6 == sub_1800E4E80 )
    {
      v16 = 0LL;
      if ( sub_180095C50(dword_1805F6548, dword_1805F6548) )
      {
        v16 = v4;
        v7 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v7 = -2147467262;
      }
    }
    else
    {
      v7 = v6((__int64 *)v4, dword_1805F6548, (__int64 **)&v16);
    }
    v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v8 == sub_1800E4EF0 )
    {
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      {
        v9 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v4 + 48LL);
        if ( v9 == sub_1800E0D70 )
        {
          v10 = *((_QWORD *)v4 + 5);
          if ( v10 )
          {
            *((_QWORD *)v4 + 5) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v11 = *((_QWORD *)v4 + 4);
          if ( v11 )
          {
            *((_QWORD *)v4 + 4) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v12 = *((_QWORD *)v4 + 3);
          if ( v12 )
          {
            *((_QWORD *)v4 + 3) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          *((_DWORD *)v4 + 3) = -1073741823;
          operator delete((void *)v4);
        }
        else
        {
          v9((__int64)v4, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v8(v4);
    }
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      *a2 = v16;
      v7 = 0;
      goto LABEL_21;
    }
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v17);
    v7 = -2147024882;
  }
  sub_1800E45D0((int)retaddr, 322, (int)"shell\\lib\\onecoretdlhelpers\\onecoredatahelpers.cpp", v7);
  v13 = v16;
LABEL_21:
  if ( v13 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}
