/*
 * XREFs of sub_18009D380 @ 0x18009D380
 * Callers:
 *     sub_1800BDD20 @ 0x1800BDD20 (sub_1800BDD20.c)
 *     sub_1800C0250 @ 0x1800C0250 (sub_1800C0250.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009F250 @ 0x18009F250 (sub_18009F250.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18009D380(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v5; // rax
  _QWORD **v6; // rdi
  int v7; // ebp
  __int64 (__fastcall *v8)(__int64, _DWORD *, volatile signed __int32 **); // rbx
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v11; // r14
  __int64 v12; // rsi
  int v13; // ebp
  volatile signed __int32 *dwindex; // rbx
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rdi
  __int64 v17; // r15
  void (__fastcall *v18)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v19; // rdi
  __int64 v20; // rdi
  __int64 (__fastcall *v22)(); // rdi
  __int64 (__fastcall *v23)(); // rbx
  _QWORD *v24; // rsi
  __int64 v25; // rsi
  __int64 v26; // rsi
  __int64 (__fastcall *v27)(); // rbx
  _QWORD *v28; // rsi
  volatile signed __int32 *v29; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-48h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  volatile signed __int32 *v32; // [rsp+90h] [rbp+8h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v32 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 56));
  v32 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_11;
  }
  v6 = (_QWORD **)sub_18009F250(v5);
  v7 = sub_18009F384(v6, a1 + 64);
  if ( v7 < 0 )
  {
    if ( v6 )
    {
      v10 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v6)[2];
      if ( v10 != sub_180098230 )
        goto LABEL_54;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 9, 0xFFFFFFFF) == 1 )
      {
        v27 = (__int64 (__fastcall *)())(*v6)[9];
        if ( v27 == sub_18009F1D0 )
        {
          sub_180118120(v6 + 5);
          *((_DWORD *)v6 + 9) = -1073741823;
          v28 = v6[2];
          if ( v28 )
          {
            v6[2] = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v28 + 16LL))(v28);
          }
          operator delete(v6);
        }
        else
        {
          ((void (__fastcall *)(_QWORD **, __int64))v27)(v6, 1LL);
        }
        v6 = (_QWORD **)qword_18075FC18;
        if ( qword_18075FC18 )
          goto LABEL_53;
      }
    }
    goto LABEL_11;
  }
  v8 = (__int64 (__fastcall *)(__int64, _DWORD *, volatile signed __int32 **))**v6;
  if ( (char *)v8 == (char *)sub_1800980C0 )
  {
    v32 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      v32 = (volatile signed __int32 *)v6;
      ((void (__fastcall *)(_QWORD **))(*v6)[1])(v6);
      v7 = 0;
    }
    else
    {
      if ( sub_180095C50(dword_1805EF050, &dword_1805EED60) )
      {
        v9 = (volatile signed __int32 *)v6;
        goto LABEL_8;
      }
      if ( sub_180095C50(dword_1805EF050, dword_1805EF050) )
      {
        v9 = (volatile signed __int32 *)(v6 + 3);
LABEL_8:
        v32 = v9;
        v7 = 0;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        goto LABEL_9;
      }
      v7 = -2147467262;
    }
  }
  else
  {
    v7 = v8((__int64)v6, dword_1805EF050, &v32);
  }
LABEL_9:
  v10 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v6)[2];
  if ( v10 != sub_180098230 )
  {
LABEL_54:
    v10((volatile signed __int32 *)v6);
    goto LABEL_11;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 9, 0xFFFFFFFF) == 1 )
  {
    v23 = (__int64 (__fastcall *)())(*v6)[9];
    if ( v23 == sub_18009F1D0 )
    {
      sub_180118120(v6 + 5);
      *((_DWORD *)v6 + 9) = -1073741823;
      v24 = v6[2];
      if ( v24 )
      {
        v6[2] = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v24 + 16LL))(v24);
      }
      operator delete(v6);
    }
    else
    {
      ((void (__fastcall *)(_QWORD **, __int64))v23)(v6, 1LL);
    }
    v6 = (_QWORD **)qword_18075FC18;
    if ( qword_18075FC18 )
    {
LABEL_53:
      v10 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v6)[2];
      goto LABEL_54;
    }
  }
LABEL_11:
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 56));
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      93LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (unsigned int)v7);
    sub_18008C238(&v32);
    sub_180008184(a3);
  }
  else
  {
    v11 = v32;
    v29 = v32;
    if ( v32 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8LL))(v32);
    v12 = *a3;
    v30 = *a3;
    if ( *a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v13 = *(_DWORD *)(a1 + 96);
    dwindex = 0LL;
    v33 = 0LL;
    v15 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v16 = v15;
    if ( v15 )
    {
      v17 = qword_18075FC18;
      *(_QWORD *)v15 = &off_180657FC0;
      *(_QWORD *)v15 = off_1805F6958;
      *((_DWORD *)v15 + 3) = 1;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      *(_QWORD *)v16 = off_1805FE688;
      *((_QWORD *)v16 + 2) = sub_18016B8A0;
      *((_QWORD *)v16 + 3) = v11;
      if ( v11 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      *((_QWORD *)v16 + 4) = v12;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      dwindex = v16;
    }
    v33 = 0LL;
    v7 = sub_1800F16B0(0, 2, v13, 0, (DWORD)dwindex, APTTYPE_STA);
    if ( dwindex )
    {
      v18 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
      if ( (char *)v18 == (char *)sub_1800ED230 )
      {
        if ( _InterlockedExchangeAdd(dwindex + 3, 0xFFFFFFFF) == 1 )
        {
          v22 = *(__int64 (__fastcall **)())(*(_QWORD *)dwindex + 32LL);
          if ( v22 == sub_1800ED410 )
          {
            sub_18014A434(dwindex);
            operator delete((void *)dwindex);
          }
          else if ( v22 == sub_18009F460 )
          {
            v25 = *((_QWORD *)dwindex + 4);
            if ( v25 )
            {
              *((_QWORD *)dwindex + 4) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
            }
            v26 = *((_QWORD *)dwindex + 2);
            if ( v26 )
            {
              *((_QWORD *)dwindex + 2) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            }
            *((_DWORD *)dwindex + 3) = -1073741823;
            operator delete((void *)dwindex);
          }
          else if ( v22 == sub_1800E5910 )
          {
            sub_18014A45C(dwindex);
            operator delete((void *)dwindex);
          }
          else if ( (char *)v22 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(dwindex, 1);
          }
          else if ( (char *)v22 == (char *)sub_1800F9E10 )
          {
            sub_1800F9E10(dwindex, 1LL);
          }
          else if ( (char *)v22 == (char *)sub_1801248F0 )
          {
            sub_1801248F0(dwindex, 1LL);
          }
          else if ( (char *)v22 == (char *)sub_180124750 )
          {
            sub_180124750(dwindex, 1LL);
          }
          else if ( (char *)v22 == (char *)sub_18010DFA0 )
          {
            sub_18010DFA0(dwindex, 1LL);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v22)(dwindex, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v12 = v30;
        v11 = v29;
      }
      else
      {
        v18(dwindex);
      }
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v11 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v7 < 0 )
      sub_1800E45D0(
        retaddr,
        109LL,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
        (unsigned int)v7);
    v19 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = *a3;
    if ( *a3 )
    {
      *a3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  return (unsigned int)v7;
}
