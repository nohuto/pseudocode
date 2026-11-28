/*
 * XREFs of sub_1800E12C0 @ 0x1800E12C0
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E12C0(__int64 a1, RTL_SRWLOCK **a2)
{
  BOOL v4; // r15d
  __int64 (__fastcall ***v5)(); // rdi
  __int64 (__fastcall **v6)(); // rsi
  LPUNKNOWN v7; // rsi
  unsigned __int64 v8; // rsi
  __int64 (__fastcall *v9)(); // rbx
  __int64 (__fastcall *v10)(); // rbx
  int v11; // r14d
  RTL_SRWLOCK *v12; // rbx
  __int64 (__fastcall *v13)(); // rbx
  RTL_SRWLOCK *v14; // rbx
  RTL_SRWLOCK *v15; // rdi
  RTL_SRWLOCK *v17; // rbx
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, int); // rdi
  unsigned int v19; // r14d
  int v20; // ebx
  __int64 (__fastcall *v21)(__int64, char); // rbx
  __int64 (__fastcall **v22)(); // rsi
  __int64 (__fastcall *v23)(__int64, char); // rbx
  __int64 (__fastcall **v24)(); // rsi
  __int64 (__fastcall ***v25)(); // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v26)(); // [rsp+28h] [rbp-30h] BYREF
  PSRWLOCK v27; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+40h]
  RTL_SRWLOCK *v30; // [rsp+A8h] [rbp+50h] BYREF
  __int64 (__fastcall ***v31)(); // [rsp+B0h] [rbp+58h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+B8h] [rbp+60h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  *a2 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 24), SRWLock);
  v4 = *(_BYTE *)(a1 + 32) == 0;
  v30 = 0LL;
  v31 = 0LL;
  v25 = 0LL;
  v5 = (__int64 (__fastcall ***)())operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v26 = v5;
  if ( !v5 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v26);
    sub_180008184((__int64 *)&v25);
    v11 = -2147024882;
    sub_1800E45D0(retaddr, 203LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", 2147942414LL);
    sub_180008184((__int64 *)&v31);
    goto LABEL_67;
  }
  *v5 = (__int64 (__fastcall **)())&off_1805F0818;
  v5[2] = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v6 = v5[2];
    if ( v6 )
    {
      v5[2] = 0LL;
      (*((void (__fastcall **)(__int64 (__fastcall **)()))*v6 + 2))(v6);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64 (__fastcall ***)()))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &dword_1805F6828,
      v5 + 2);
  }
  v7 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
  }
  *((_DWORD *)v5 + 11) = 1;
  *v5 = off_1805F5FF8;
  v5[3] = off_1805F5FB0;
  v5[4] = off_1805F5F90;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *v5 = off_1805F5F40;
  v5[3] = off_1805F5EF8;
  v5[4] = off_1805F5ED8;
  v8 = 0LL;
  v5[6] = 0LL;
  v25 = v5;
  v26 = 0LL;
  *((_WORD *)v5 + 28) = 0;
  *((_BYTE *)v5 + 58) = 0;
  *((_BYTE *)v5 + v4 + 56) = 1;
  ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v5)[1])(v5);
  v31 = v5;
  v25 = 0LL;
  v9 = (*v5)[2];
  if ( v9 == sub_1800E1850 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 11, 0xFFFFFFFF) == 1 )
    {
      v21 = (__int64 (__fastcall *)(__int64, char))(*v5)[9];
      if ( v21 == sub_1800E11B0 )
      {
        *((_DWORD *)v5 + 11) = -1073741823;
        v22 = v5[2];
        if ( v22 )
        {
          v5[2] = 0LL;
          (*((void (__fastcall **)(__int64 (__fastcall **)(), __int64 (__fastcall *)(__int64, char)))*v22 + 2))(
            v22,
            sub_1800E11B0);
        }
        operator delete(v5);
        v8 = 0LL;
      }
      else
      {
        v21((__int64)v5, 1);
      }
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    v5 = v31;
  }
  else
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall *)(__int64, char)))v9)(v5, sub_1800E11B0);
  }
  v10 = **v5;
  if ( v10 != sub_1800E1910 )
  {
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), _DWORD *, RTL_SRWLOCK **))v10)(v5, dword_1805F5E58, &v30);
LABEL_22:
    if ( v11 >= 0 )
      goto LABEL_23;
    goto LABEL_65;
  }
  v30 = 0LL;
  if ( sub_180095C50(dword_1805F5E58, &iid) )
  {
    v30 = (RTL_SRWLOCK *)v5;
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v5)[1])(v5);
    v11 = 0;
    goto LABEL_22;
  }
  v11 = sub_180096AA0((__int64)v5, dword_1805F5E58, &v30);
  if ( v11 >= 0 )
  {
    v12 = v30;
    goto LABEL_21;
  }
  v12 = (RTL_SRWLOCK *)(v5 + 3);
  if ( sub_180095C50(dword_1805F5E58, dword_1805F5E58) )
  {
    v30 = (RTL_SRWLOCK *)(v5 + 3);
    v11 = 0;
LABEL_21:
    (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 1))(v12);
    v8 = 0LL;
    goto LABEL_22;
  }
  if ( sub_180095C50(dword_1805F5E58, dword_180614E78) )
  {
    v12 = (RTL_SRWLOCK *)(v5 + 4);
    v30 = (RTL_SRWLOCK *)(v5 + 4);
    v11 = 0;
  }
  else
  {
    v11 = -2147467262;
    v12 = v30;
  }
  if ( v11 >= 0 )
    goto LABEL_21;
LABEL_65:
  sub_1800E45D0(retaddr, 204LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", (unsigned int)v11);
LABEL_23:
  v31 = 0LL;
  v13 = (*v5)[2];
  if ( v13 != sub_1800E1850 )
  {
LABEL_57:
    ((void (__fastcall *)(__int64 (__fastcall ***)()))v13)(v5);
    goto LABEL_25;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 + 11, 0xFFFFFFFF) == 1 )
  {
    v23 = (__int64 (__fastcall *)(__int64, char))(*v5)[9];
    if ( v23 == sub_1800E11B0 )
    {
      *((_DWORD *)v5 + 11) = -1073741823;
      v24 = v5[2];
      if ( v24 )
      {
        v5[2] = 0LL;
        (*((void (__fastcall **)(__int64 (__fastcall **)()))*v24 + 2))(v24);
      }
      operator delete(v5);
      v8 = 0LL;
    }
    else
    {
      v23((__int64)v5, 1);
    }
    v5 = (__int64 (__fastcall ***)())qword_18075FC18;
    if ( qword_18075FC18 )
    {
      v13 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
      goto LABEL_57;
    }
  }
LABEL_25:
  if ( v11 < 0 )
  {
LABEL_67:
    sub_1800E45D0(retaddr, 141LL, "shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp", (unsigned int)v11);
    goto LABEL_31;
  }
  do
  {
    if ( *(_BYTE *)(a1 + v8 + 32) )
    {
      v17 = v30;
      v18 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int))*((_QWORD *)v30->Ptr + 4);
      if ( v18 == sub_1800E1220 )
      {
        sub_1800D4648(v30 + 3, &v27);
        v19 = v8;
        v20 = *((unsigned __int8 *)&v17[4].Ptr + (int)v8);
        if ( v27 )
          ReleaseSRWLockShared(v27);
      }
      else
      {
        v19 = v8;
        v20 = v18(v30, v8);
      }
      if ( !v20 )
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v30->Ptr + 5))(v30, v19);
    }
    ++v8;
  }
  while ( v8 < 3 );
  v14 = v30;
  if ( v30 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v30->Ptr + 1))(v30);
    v14 = v30;
  }
  *a2 = v14;
  v11 = 0;
LABEL_31:
  v15 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v15->Ptr + 2))(v15);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockShared(SRWLock[0]);
  return (unsigned int)v11;
}
