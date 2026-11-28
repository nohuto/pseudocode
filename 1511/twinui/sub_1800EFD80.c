/*
 * XREFs of sub_1800EFD80 @ 0x1800EFD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_18012283C @ 0x18012283C (sub_18012283C.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18012DD60 @ 0x18012DD60 (sub_18012DD60.c)
 *     sub_180132824 @ 0x180132824 (sub_180132824.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800EFD80(__int64 a1, __int64 a2, int a3)
{
  __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rbx
  signed __int32 v10; // r12d
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v14)(__int64); // rbx
  signed __int32 v15; // eax
  __int64 (__fastcall *v16)(__int64); // rbx
  __int64 (__fastcall *v17)(__int64, char); // rbx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64); // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  volatile signed __int32 *v23; // rdi
  __int64 v24; // [rsp+60h] [rbp-21h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-11h]
  __int64 v27; // [rsp+78h] [rbp-9h] BYREF
  int v28; // [rsp+80h] [rbp-1h]
  __int64 v29; // [rsp+88h] [rbp+7h]
  __int128 v30; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+A0h] [rbp+1Fh]
  __int64 v32; // [rsp+A8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v32 = -2LL;
  if ( !*(_BYTE *)(a1 + 296) || ((a3 - 6) & 0xFFFFFFFD) != 0 )
    return 0LL;
  v26 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v7 = a1 - 80;
  if ( a1 != 80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 80);
  v27 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v28 = a3;
  v29 = a1 - 80;
  if ( a1 != 80 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 - 80);
  v8 = *(_DWORD *)(a1 + 96);
  v9 = *(_QWORD *)sub_18012283C(&v25, &v27);
  if ( v9 )
  {
    v31 = 0LL;
    v24 = 0LL;
    v30 = 0LL;
    AcquireSRWLockExclusive(&stru_180760998);
    sub_18012DD60(&v24);
    v10 = sub_1800F2190(0, 0, 2, v8, v9, (__int64)&v30, (__int64)&v24);
    ReleaseSRWLockExclusive(&stru_180760998);
    sub_180132824(&v30);
    if ( v10 >= 0 )
    {
      v11 = v24;
      if ( v24 )
      {
        v10 = 0;
        if ( WaitForSingleObject(*(HANDLE *)(v24 + 56), 0xFFFFFFFF) == -1 )
          v10 = sub_1800B1F90();
        if ( (*(_BYTE *)(v11 + 132) & 2) == 0 )
        {
          CloseHandle(*(HANDLE *)(v11 + 56));
          *(_QWORD *)(v11 + 56) = 0LL;
        }
        if ( v10 >= 0 )
          v10 = *(_DWORD *)(v11 + 48);
      }
    }
    sub_18012DD60(&v24);
  }
  else
  {
    v10 = -2147024882;
  }
  v12 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
    if ( v13 == sub_1800ED230 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 12), 0xFFFFFFFF) != 1 )
      {
LABEL_19:
        v7 = a1 - 80;
        goto LABEL_20;
      }
      v17 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v12 + 32LL);
      if ( v17 == sub_1800ED410 )
      {
        v18 = *(_QWORD *)(v12 + 32);
        if ( v18 )
        {
          *(_QWORD *)(v12 + 32) = 0LL;
          v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL);
          if ( v19 == sub_180096D90 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 156), 0xFFFFFFFF) == 1 )
            {
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v18 + 32) + 64LL))(v18 + 32, 1LL);
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            }
          }
          else
          {
            v19(v18);
          }
        }
        v20 = *(_QWORD *)(v12 + 16);
        if ( !v20 )
          goto LABEL_48;
        *(_QWORD *)(v12 + 16) = 0LL;
      }
      else
      {
        if ( v17 == sub_18009F460 )
        {
          v21 = *(_QWORD *)(v12 + 32);
          if ( v21 )
          {
            *(_QWORD *)(v12 + 32) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
          v22 = *(_QWORD *)(v12 + 16);
          if ( v22 )
          {
            *(_QWORD *)(v12 + 16) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          goto LABEL_48;
        }
        if ( v17 != sub_1800E5910 )
        {
          if ( (char *)v17 == (char *)sub_1800077E0 )
          {
            sub_1800077E0((_DWORD *)v12, 1);
          }
          else if ( (char *)v17 == (char *)sub_1800F9E10 )
          {
            sub_1800F9E10(v12, 1LL);
          }
          else if ( (char *)v17 == (char *)sub_1801248F0 )
          {
            sub_1801248F0(v12, 1LL);
          }
          else if ( (char *)v17 == (char *)sub_180124750 )
          {
            sub_180124750(v12, 1LL);
          }
          else if ( (char *)v17 == (char *)sub_18010DFA0 )
          {
            sub_18010DFA0(v12, 1LL);
          }
          else
          {
            v17(v12, 1);
          }
LABEL_49:
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          goto LABEL_19;
        }
        v23 = *(volatile signed __int32 **)(v12 + 32);
        if ( !v23
          || (*(_QWORD *)(v12 + 32) = 0LL, _InterlockedExchangeAdd(v23 + 7, 0xFFFFFFFF) != 1)
          || ((*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v23 + 72LL))(v23, 1LL),
              (v20 = qword_18075FC18) == 0) )
        {
LABEL_48:
          *(_DWORD *)(v12 + 12) = -1073741823;
          operator delete((void *)v12);
          goto LABEL_49;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      goto LABEL_48;
    }
    v13((volatile signed __int32 *)v12);
  }
LABEL_20:
  if ( v7 )
  {
    v29 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
    if ( v14 == sub_180096D90 )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 156), 0xFFFFFFFF);
      v7 = a1 - 80;
      if ( v15 == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 80 + 32) + 64LL))(a1 - 80 + 32, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v14(v7);
    }
  }
  if ( a2 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v10 < 0 )
    sub_1800E45D0((int)retaddr, 1120, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v10);
  if ( !v7 )
    goto LABEL_30;
  v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL);
  if ( v16 != sub_180096D90 )
    goto LABEL_83;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 156), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v7 + 32) + 64LL))(v7 + 32, 1LL);
    v7 = qword_18075FC18;
    if ( qword_18075FC18 )
    {
      v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_83:
      v16(v7);
    }
  }
LABEL_30:
  if ( a2 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return (unsigned int)v10;
}
