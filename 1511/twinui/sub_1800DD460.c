/*
 * XREFs of sub_1800DD460 @ 0x1800DD460
 * Callers:
 *     sub_1800DF1A0 @ 0x1800DF1A0 (sub_1800DF1A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043F20 @ 0x180043F20 (sub_180043F20.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800DD460(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rbx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *); // rdi
  __int64 v8; // rax
  int v9; // ebx
  char v10; // r14
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  int v19; // r9d
  volatile signed __int32 *v20; // rsi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rbx
  __int64 v22; // rsi
  __int64 (__fastcall *v24)(); // rbx
  __int64 v25; // r14
  __int64 (__fastcall *v26)(__int64, __int64, __int64); // rdi
  int v27; // eax
  RTL_SRWLOCK *v28; // [rsp+28h] [rbp-58h] BYREF
  __int64 v29; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v30; // [rsp+38h] [rbp-48h] BYREF
  __int64 v31; // [rsp+40h] [rbp-40h]
  int v32; // [rsp+48h] [rbp-38h] BYREF
  int v33; // [rsp+4Ch] [rbp-34h]
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-30h] BYREF
  char v35[8]; // [rsp+60h] [rbp-20h] BYREF
  int v36; // [rsp+68h] [rbp-18h] BYREF
  int v37; // [rsp+6Ch] [rbp-14h]
  int v38; // [rsp+70h] [rbp-10h]
  int v39; // [rsp+74h] [rbp-Ch]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  SRWLock[1] = (PSRWLOCK)-2LL;
  v28 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)a2 + 240LL))(a2, &v28);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 1319LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v4);
    sub_180008184((__int64 *)&v28);
    sub_1800E45D0(retaddr, 1327LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v5);
    return v5;
  }
  v6 = v28;
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v28->Ptr + 3);
  if ( (char *)v7 == (char *)sub_1800E17D0 )
  {
    sub_1800D4648(v28 + 3, SRWLock);
    v8 = 3LL;
    do
    {
      if ( *((_BYTE *)&v6[3].Ptr + v8 + 7) )
      {
        v9 = v8 - 1;
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)SRWLock);
        goto LABEL_47;
      }
      --v8;
    }
    while ( v8 );
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    goto LABEL_10;
  }
  v9 = v7(v28);
LABEL_47:
  if ( !v9 )
  {
LABEL_10:
    v10 = 1;
    goto LABEL_11;
  }
  v10 = 0;
LABEL_11:
  v11 = (__int64)v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !v10 )
    return 0LL;
  v29 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v29);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0(retaddr, 1331LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v12);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, int *, char *, _WORD))(*(_QWORD *)a2 + 256LL))(
            a2,
            v29,
            &v32,
            v35,
            0);
    v13 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 1335LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v14);
    }
    else
    {
      v30 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)a2 + 80LL))(
              a2,
              &dword_1805F5C08,
              &v30);
      v13 = v15;
      if ( v15 < 0 )
      {
        sub_1800E45D0(retaddr, 1338LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v15);
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v30 + 24LL))(v30, &v36);
        v13 = v16;
        if ( v16 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            1341LL,
            "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (unsigned int)v16);
        }
        else
        {
          v17 = v39 - v37;
          v18 = v38 - v36;
          if ( v32 > v38 - v36 )
            v18 = v32;
          LODWORD(v31) = v18;
          v19 = v39 - v37;
          if ( v33 > v17 )
            v19 = v33;
          HIDWORD(v31) = v19;
          if ( v19 == v17 && v18 == v38 - v36
            || ((v26 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 + 80) + 32LL),
                 v26 != sub_1800DEDA0)
              ? (v27 = v26(a1 + 80, a2, v31))
              : (v27 = sub_1800DEDA0(a1 + 80, a2, v31)),
                v13 = v27,
                v27 >= 0) )
          {
            v13 = 0;
          }
          else
          {
            sub_1800E45D0(
              retaddr,
              1349LL,
              "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (unsigned int)v27);
          }
        }
      }
      v20 = v30;
      if ( !v30 )
        goto LABEL_28;
      v30 = 0LL;
      v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v21 == (char *)sub_1800DF4C0 )
      {
        if ( _InterlockedExchangeAdd(v20 + 17, 0xFFFFFFFF) != 1 )
          goto LABEL_28;
        v24 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 56LL);
        if ( v24 == sub_1801246E0 )
        {
          *((_DWORD *)v20 + 17) = -1073741823;
          v25 = *((_QWORD *)v20 + 7);
          if ( v25 )
          {
            *((_QWORD *)v20 + 7) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
          operator delete((void *)v20);
        }
        else if ( (char *)v24 == (char *)sub_180043F20 )
        {
          sub_180043F20(v20, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v24)(v20, 1LL);
        }
        v20 = (volatile signed __int32 *)qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_28;
        v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      v21(v20);
    }
  }
LABEL_28:
  v22 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v13;
}
