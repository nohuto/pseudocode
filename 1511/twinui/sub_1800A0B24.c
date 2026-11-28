/*
 * XREFs of sub_1800A0B24 @ 0x1800A0B24
 * Callers:
 *     sub_1800A0E00 @ 0x1800A0E00 (sub_1800A0E00.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 * Callees:
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A0DC8 @ 0x1800A0DC8 (sub_1800A0DC8.c)
 *     sub_1800A7480 @ 0x1800A7480 (sub_1800A7480.c)
 *     sub_1800AC340 @ 0x1800AC340 (sub_1800AC340.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801093A0 @ 0x1801093A0 (sub_1801093A0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A0B24(__int64 a1, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, __int64); // rbx
  int v7; // eax
  char v8; // al
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v10; // r12
  __int64 v11; // r10
  int v12; // eax
  __int64 v13; // rdi
  __int64 v15; // r10
  __int64 v16; // [rsp+38h] [rbp-89h] BYREF
  __int64 v17; // [rsp+40h] [rbp-81h] BYREF
  int v18; // [rsp+48h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+4Ch] [rbp-75h] BYREF
  LPVOID Context[3]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp-59h] BYREF
  _BYTE v22[16]; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v23[16]; // [rsp+98h] [rbp-29h] BYREF
  int *v24; // [rsp+A8h] [rbp-19h]
  __int64 v25; // [rsp+B0h] [rbp-11h]
  __int64 v26; // [rsp+B8h] [rbp-9h]
  __int64 v27; // [rsp+C0h] [rbp-1h]
  __int64 v28; // [rsp+C8h] [rbp+7h]
  __int64 v29; // [rsp+D0h] [rbp+Fh]
  __int64 v30; // [rsp+D8h] [rbp+17h]
  __int64 v31; // [rsp+E0h] [rbp+1Fh]
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  Context[1] = (LPVOID)-2LL;
  v4 = sub_1800A0280(a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 792LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v4);
    return v5;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 164) )
    {
      v6 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL);
      if ( v6 == sub_1800A7480 )
      {
        v7 = sub_1800A7480(*(_QWORD *)(a1 + 88), a1);
      }
      else if ( v6 == sub_1800AC340 )
      {
        v7 = sub_1800AC340(*(_QWORD *)(a1 + 88), a1);
      }
      else if ( v6 == sub_1801093A0 )
      {
        v7 = sub_1801093A0(*(_QWORD *)(a1 + 88), a1);
      }
      else
      {
        v7 = v6(*(_QWORD *)(a1 + 88), a1);
      }
      if ( v7 < 0 )
      {
        sub_180145174(
          retaddr,
          1207LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v7);
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      *(_BYTE *)(a1 + 164) = v8;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v10 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
    if ( (dword_18075FF88 & 1) == 0 )
    {
      dword_18075FF88 |= 1u;
      atexit(sub_180176D30);
    }
    InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, Context);
    if ( fPending )
    {
      Context[0] = &qword_18075FF98;
      qword_18075FF98 = (__int64)off_1805F17E0;
      qword_18075FFA0 = *(_QWORD *)(sub_1801355FC() + 8);
      byte_18075FFA8 = 0;
      dword_18075FFAC = 1;
      (*(void (__fastcall **)(__int64 *))(qword_18075FF98 + 8))(&qword_18075FF98);
      InitOnceComplete(&stru_18075FF90, 0, &qword_18075FF98);
    }
    v11 = *((_QWORD *)Context[0] + 1);
    if ( *(_DWORD *)v11 > 5u
      && (*(_QWORD *)(v11 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x200000000000LL) == *(_QWORD *)(v11 + 24) )
    {
      sub_1800C7728(v22, v10);
      sub_1800C7728(v23, StringRawBuffer);
      v18 = 1;
      v24 = &v18;
      v25 = 4LL;
      v26 = a1 + 172;
      v27 = 1LL;
      v28 = a1 + 168;
      v29 = 4LL;
      v30 = a1 + 164;
      v31 = 1LL;
      sub_1800AEDB0(v15, &unk_180643AD5, 0LL, 0LL, 8, v21);
    }
    sub_1800A0DC8(a1, a2);
    v17 = 0LL;
    LOBYTE(v16) = 1;
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(*(_QWORD *)(a1 + 32), &unk_1805EF1A8, &v17) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
      if ( v12 < 0 )
        sub_180145174(
          retaddr,
          800LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v12);
    }
    if ( (_BYTE)v16 )
    {
      sub_18009FEE4(a1);
      sub_1800A00BC(a1, a2);
    }
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
}
