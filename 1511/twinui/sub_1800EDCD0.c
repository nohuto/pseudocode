/*
 * XREFs of sub_1800EDCD0 @ 0x1800EDCD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EA58C @ 0x1800EA58C (sub_1800EA58C.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1258 @ 0x1801E1258 (sub_1801E1258.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800EDCD0(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v6; // r13
  int v7; // eax
  __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // rdi
  signed __int32 v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // rdi
  _QWORD *v14; // rsi
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v16)(__int64); // rdi
  signed __int32 v17; // eax
  __int64 (__fastcall *v18)(__int64); // rdi
  HWND ForegroundWindow; // rdi
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, char); // rbx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64); // rdi
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rdi
  volatile signed __int32 *v28; // rdi
  __int64 (__fastcall *v29)(__int64); // rsi
  __int64 v30; // rax
  __int64 v31; // [rsp+50h] [rbp-51h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-49h]
  __int64 v33; // [rsp+60h] [rbp-41h]
  int v34; // [rsp+68h] [rbp-39h] BYREF
  HWND v35; // [rsp+70h] [rbp-31h] BYREF
  __int64 v36; // [rsp+78h] [rbp-29h] BYREF
  __int128 v37; // [rsp+80h] [rbp-21h] BYREF
  HWND v38; // [rsp+90h] [rbp-11h] BYREF
  __int64 v39; // [rsp+98h] [rbp-9h]
  __int64 v40; // [rsp+A0h] [rbp-1h]
  unsigned int v41; // [rsp+A8h] [rbp+7h]
  __int64 v42; // [rsp+B0h] [rbp+Fh]
  __int64 v43; // [rsp+B8h] [rbp+17h]
  __int64 v44; // [rsp+C0h] [rbp+1Fh]
  __int64 v45; // [rsp+C8h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]

  v45 = -2LL;
  v6 = 0;
  if ( !*(_BYTE *)(a1 + 288) )
    return 0LL;
  if ( a3 )
  {
    if ( a3 <= 9 )
    {
      v7 = 644;
      if ( _bittest(&v7, a3) )
        goto LABEL_5;
    }
    return 0LL;
  }
  v38 = 0LL;
  v34 = 0;
  v43 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v31 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v35 = ForegroundWindow;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v34);
  if ( v34
    && IsWindowVisible(ForegroundWindow)
    && (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805F0D10, &v31) >= 0
    && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v31 + 24LL))(v31, &v38) >= 0 )
  {
    v6 = v35 == v38;
  }
  v21 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v43 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( !v6 )
    return 0LL;
LABEL_5:
  v8 = a1 - 88;
  v33 = a1 - 88;
  if ( a1 != 88 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 88);
  v39 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v40 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v41 = a3;
  v42 = a1 - 88;
  if ( a1 != 88 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 88);
  v9 = *(_DWORD *)(a1 + 88);
  v10 = *sub_1800EA58C(&v35);
  if ( v10 )
  {
    v44 = 0LL;
    hObject = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    AcquireSRWLockExclusive(&stru_180760998);
    v11 = sub_1800F2190((_DWORD)hObject, 0, 2, v9, v10, (__int64)&v37, (__int64)&v36);
    ReleaseSRWLockExclusive(&stru_180760998);
    v12 = v37;
    if ( (_QWORD)v37 )
    {
      *(_QWORD *)&v37 = *(_QWORD *)(v37 + 24);
      *(_QWORD *)(v12 + 24) = 0LL;
      v30 = *((_QWORD *)&v37 + 1);
      if ( *((_QWORD *)&v37 + 1) == v12 )
        v30 = 0LL;
      for ( *((_QWORD *)&v37 + 1) = v30; v12; v12 = sub_1801E1258(&v37) )
        sub_18004285C((char *)v12);
    }
    v13 = v36;
    if ( v11 >= 0 && v36 )
    {
      v11 = 0;
      if ( WaitForSingleObject(*(HANDLE *)(v36 + 56), 0xFFFFFFFF) == -1 )
        v11 = sub_1800B1F90();
      if ( (*(_BYTE *)(v13 + 132) & 2) == 0 )
      {
        CloseHandle(*(HANDLE *)(v13 + 56));
        *(_QWORD *)(v13 + 56) = 0LL;
      }
      if ( v11 >= 0 )
        v11 = *(_DWORD *)(v13 + 48);
    }
    if ( hObject )
    {
      AcquireSRWLockExclusive(&stru_180760998);
      if ( !::hObject )
      {
        ::hObject = hObject;
        hObject = 0LL;
      }
      ReleaseSRWLockExclusive(&stru_180760998);
      if ( hObject )
        CloseHandle(hObject);
    }
    if ( v13 )
    {
      v36 = 0LL;
      v29 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
      if ( v29 == sub_180097310 )
        sub_180097310(v13);
      else
        v29(v13);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  v14 = v35;
  if ( !v35 )
    goto LABEL_23;
  v35 = 0LL;
  v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*v14 + 16LL);
  if ( v15 != sub_1800ED230 )
  {
    v15((volatile signed __int32 *)v14);
    goto LABEL_23;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 3, 0xFFFFFFFF) == 1 )
  {
    v22 = *(__int64 (__fastcall **)(__int64, char))(*v14 + 32LL);
    if ( v22 == sub_1800ED410 )
    {
      v23 = v14[4];
      if ( v23 )
      {
        v14[4] = 0LL;
        v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL);
        if ( v24 == sub_180096D90 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 156), 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v23 + 32) + 64LL))(v23 + 32, 1LL);
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v24(v23);
        }
      }
      v25 = v14[2];
      if ( !v25 )
        goto LABEL_62;
      v14[2] = 0LL;
    }
    else
    {
      if ( v22 == sub_18009F460 )
      {
        v26 = v14[4];
        if ( v26 )
        {
          v14[4] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v27 = v14[2];
        if ( v27 )
        {
          v14[2] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        goto LABEL_62;
      }
      if ( v22 != sub_1800E5910 )
      {
        if ( (char *)v22 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(v14, 1);
        }
        else if ( (char *)v22 == (char *)sub_1800F9E10 )
        {
          sub_1800F9E10(v14, 1LL);
        }
        else if ( (char *)v22 == (char *)sub_1801248F0 )
        {
          sub_1801248F0(v14, 1LL);
        }
        else if ( (char *)v22 == (char *)sub_180124750 )
        {
          sub_180124750(v14, 1LL);
        }
        else if ( (char *)v22 == (char *)sub_18010DFA0 )
        {
          sub_18010DFA0(v14, 1LL);
        }
        else
        {
          v22((__int64)v14, 1);
        }
LABEL_63:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_22;
      }
      v28 = (volatile signed __int32 *)v14[4];
      if ( !v28
        || (v14[4] = 0LL, _InterlockedExchangeAdd(v28 + 7, 0xFFFFFFFF) != 1)
        || ((*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v28 + 72LL))(v28, 1LL),
            (v25 = qword_18075FC18) == 0) )
      {
LABEL_62:
        *((_DWORD *)v14 + 3) = -1073741823;
        operator delete(v14);
        goto LABEL_63;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    goto LABEL_62;
  }
LABEL_22:
  v8 = v33;
LABEL_23:
  if ( v8 )
  {
    v42 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( v16 == sub_180096D90 )
    {
      v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 156), 0xFFFFFFFF);
      v8 = v33;
      if ( v17 == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v33 + 32) + 64LL))(v33 + 32, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v16(v8);
    }
  }
  if ( a2 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v11 < 0 )
    sub_1800E45D0((int)retaddr, 1507, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v11);
  if ( a2 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v8 )
  {
    v33 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( v18 == sub_180096D90 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 156), 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v8 + 32) + 64LL))(v8 + 32, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v18(v8);
    }
  }
  return (unsigned int)v11;
}
