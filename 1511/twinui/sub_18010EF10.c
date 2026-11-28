/*
 * XREFs of sub_18010EF10 @ 0x18010EF10
 * Callers:
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180014140 @ 0x180014140 (sub_180014140.c)
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180017AC0 @ 0x180017AC0 (sub_180017AC0.c)
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_180047560 @ 0x180047560 (sub_180047560.c)
 *     sub_1800D9480 @ 0x1800D9480 (sub_1800D9480.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18010EA00 @ 0x18010EA00 (sub_18010EA00.c)
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 *     sub_18010EE20 @ 0x18010EE20 (sub_18010EE20.c)
 *     sub_18010F130 @ 0x18010F130 (sub_18010F130.c)
 *     sub_18010F2D0 @ 0x18010F2D0 (sub_18010F2D0.c)
 *     sub_180145788 @ 0x180145788 (sub_180145788.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18010EF10(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r15
  RTL_SRWLOCK *v5; // rbx
  void *v6; // rax
  volatile signed __int32 *v7; // rax
  __int64 v8; // rbx
  int v9; // esi
  unsigned __int64 v10; // r12
  __int64 v11; // r14
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(_QWORD, __int64 *); // rsi
  int v14; // eax
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, __int64, unsigned int, __int64); // rdi
  int v16; // eax
  __int64 v17; // r15
  void *v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v21[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v22; // [rsp+90h] [rbp+48h] BYREF
  __int64 v23; // [rsp+98h] [rbp+50h]
  _QWORD *v24; // [rsp+A0h] [rbp+58h]
  RTL_SRWLOCK *v25; // [rsp+A8h] [rbp+60h] BYREF

  v24 = a3;
  v23 = a2;
  *a3 = 0LL;
  v4 = a3;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 16), v21);
  v5 = 0LL;
  v20 = 0LL;
  v25 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v6;
  if ( v6 )
  {
    v7 = (volatile signed __int32 *)sub_18010F130(v6);
    v8 = (__int64)v7;
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 11);
      sub_18010EB00(v7);
    }
    if ( a1 != -24 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v8 + 48));
      *(_OWORD *)(v8 + 56) = *(_OWORD *)(a1 + 24);
      *(_OWORD *)(v8 + 72) = *(_OWORD *)(a1 + 40);
      *(_QWORD *)(v8 + 88) = *(_QWORD *)(a1 + 56);
      if ( v8 != -48 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 48));
    }
    v9 = sub_18010EA00(v8, &dword_18060B458, &v25);
    if ( v8 )
      sub_18010EB00((volatile signed __int32 *)v8);
    v5 = v25;
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v19);
    sub_180145788(&v20);
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 72);
    v11 = 0LL;
    if ( v10 )
    {
      while ( v9 >= 0 )
      {
        v22 = 0LL;
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v11);
        v13 = *(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v12 + 80LL);
        if ( (char *)v13 == (char *)sub_18010F2D0 )
          v14 = sub_18010F2D0(v12, &v22);
        else
          v14 = v13(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v11), &v22);
        v9 = v14;
        if ( v14 >= 0 )
        {
          v15 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, unsigned int, __int64))*((_QWORD *)v5->Ptr + 26);
          if ( v15 == sub_18010EE20 )
            v16 = sub_18010EE20(v5, v22, 1u, 0LL);
          else
            v16 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, __int64))v15)(v5, v22, 1LL);
          v9 = v16;
        }
        v17 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( ++v11 >= v10 )
        {
          v4 = v24;
          goto LABEL_23;
        }
      }
    }
    else
    {
LABEL_23:
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, __int64, _QWORD *))v5->Ptr)(v5, v23, v4);
    }
  }
  if ( v5 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v21);
  return (unsigned int)v9;
}
