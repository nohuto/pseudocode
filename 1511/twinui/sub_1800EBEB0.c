/*
 * XREFs of sub_1800EBEB0 @ 0x1800EBEB0
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA7E0 @ 0x1800EA7E0 (sub_1800EA7E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EBEB0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  _DWORD *v5; // rax
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // eax
  int v10; // r12d
  __int64 (__fastcall *v11)(void *); // rdi
  void **(__fastcall *v12)(void **, char); // rdi
  __int64 (__fastcall *v13)(__int64, unsigned int *); // rdi
  unsigned int v14; // ecx
  int v15; // r14d
  unsigned int v16; // eax
  _QWORD v18[9]; // [rsp+20h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h]

  v18[1] = -2LL;
  v4 = 0LL;
  v21 = 0LL;
  if ( !a2 )
  {
    v15 = -2147467261;
    sub_1800E45D0(
      (int)retaddr,
      1378,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    goto LABEL_19;
  }
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    v15 = 1;
    goto LABEL_19;
  }
  v21 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = (__int64)v5;
  v18[0] = v5;
  if ( !v5 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v18);
    v15 = -2147024882;
LABEL_26:
    sub_1800E45D0((int)retaddr, 1387, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v15);
    goto LABEL_19;
  }
  *(_QWORD *)v5 = &off_180658148;
  v5[3] = 1;
  *(_QWORD *)v5 = off_1805F69E8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)v6 = off_1805F6988;
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_QWORD *)(v6 + 24) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_DWORD *)(v6 + 48) = 0;
  *(_WORD *)(v6 + 52) = 0;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_QWORD *)(v6 + 64) = 0LL;
  *(_QWORD *)(v6 + 72) = 0LL;
  v18[0] = 0LL;
  v7 = *(_DWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(v6 + 16) = v8;
  *(_QWORD *)(v6 + 24) = v8;
  *(_DWORD *)(v6 + 32) = v7;
  v9 = sub_1800EA7E0(v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1048, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v9);
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v18);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v15 = v10;
    goto LABEL_26;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v4 = v6;
  v21 = v6;
  v11 = *(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL);
  if ( v11 == sub_1800EAC60 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 12), 0xFFFFFFFF) == 1 )
    {
      v12 = *(void **(__fastcall **)(void **, char))(*(_QWORD *)v6 + 88LL);
      if ( v12 == sub_1800EA6F0 )
      {
        *(_QWORD *)v6 = off_1805F6988;
        operator delete[](*(void **)(v6 + 72));
        operator delete[](*(void **)(v6 + 64));
        operator delete[](*(void **)(v6 + 56));
        *(_DWORD *)(v6 + 12) = -1073741823;
        operator delete((void *)v6);
      }
      else
      {
        v12((void **)v6, 1);
      }
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    v4 = v21;
  }
  else
  {
    v11((void *)v6);
  }
  v13 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 80LL);
  if ( v13 == sub_1800EAC00 )
  {
    v14 = *(_DWORD *)(v6 + 36);
    v20 = v14;
    v15 = 0;
  }
  else
  {
    v15 = v13(v6, &v20);
    v14 = v20;
  }
  if ( v15 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1389, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v15);
  }
  else
  {
    v16 = *(_DWORD *)(a1 + 24);
    if ( v14 > v16 )
    {
      v15 = -2147024883;
      sub_1800E45D0(
        (int)retaddr,
        1391,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
    }
    else
    {
      *(_DWORD *)(a1 + 24) = v16 - v14;
      *(_QWORD *)(a1 + 16) += v14;
      v4 = 0LL;
      v21 = 0LL;
      *a2 = v6;
      v15 = 0;
    }
  }
LABEL_19:
  if ( v4 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v15;
}
