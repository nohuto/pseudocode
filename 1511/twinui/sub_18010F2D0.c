/*
 * XREFs of sub_18010F2D0 @ 0x18010F2D0
 * Callers:
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18010F4A8 @ 0x18010F4A8 (sub_18010F4A8.c)
 *     sub_18010F5F0 @ 0x18010F5F0 (sub_18010F5F0.c)
 *     sub_18010F670 @ 0x18010F670 (sub_18010F670.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18010F2D0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ebp
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  void *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rax
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rdi
  int v10; // eax
  int v11; // esi
  void (__fastcall *v12)(_QWORD); // rdi
  __int64 v13; // rdi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 16), &v16);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = 0LL;
  v15 = 0LL;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7
    && (v8 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_18010F4A8(
                                                                    (_DWORD)v7,
                                                                    v5,
                                                                    v4,
                                                                    (int)a1 + 72,
                                                                    a1 + 40,
                                                                    a1 + 56),
        (v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8) != 0LL) )
  {
    v9 = **v8;
    if ( (char *)v9 == (char *)sub_18010F670 )
      v10 = sub_18010F670(v8, &unk_18060B958, &v15);
    else
      v10 = v9(v8, &unk_18060B958, &v15);
    v11 = v10;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
  {
    v12 = (void (__fastcall *)(_QWORD))(*v6)[2];
    if ( (char *)v12 == (char *)sub_18010F5F0 )
      sub_18010F5F0(v6);
    else
      v12(v6);
  }
  v13 = v15;
  if ( v11 >= 0 )
  {
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v13 = v15;
    }
    *a2 = v13;
    v11 = 0;
  }
  if ( v13 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v16);
  return (unsigned int)v11;
}
