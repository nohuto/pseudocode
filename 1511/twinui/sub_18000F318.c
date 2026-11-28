/*
 * XREFs of sub_18000F318 @ 0x18000F318
 * Callers:
 *     sub_18000DEC0 @ 0x18000DEC0 (sub_18000DEC0.c)
 *     sub_18000E6C0 @ 0x18000E6C0 (sub_18000E6C0.c)
 *     sub_1802952A0 @ 0x1802952A0 (sub_1802952A0.c)
 * Callees:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_18000EA30 @ 0x18000EA30 (sub_18000EA30.c)
 *     sub_18000EB60 @ 0x18000EB60 (sub_18000EB60.c)
 *     sub_18000F4DC @ 0x18000F4DC (sub_18000F4DC.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000F318(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 (__fastcall *v6)(__int64); // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  PCWSTR StringRawBuffer; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v12[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+80h] [rbp-88h]
  _BYTE v17[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-60h]
  void *Block; // [rsp+C0h] [rbp-48h]
  char v20; // [rsp+C8h] [rbp-40h]
  _BYTE v21[168]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v22; // [rsp+180h] [rbp+78h]
  void *retaddr; // [rsp+1A0h] [rbp+98h]

  v12[1] = -2LL;
  v12[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_18000F4DC(&v13, &StringRawBuffer, v12);
  if ( *(_DWORD *)(a1 + 48) != 2 )
  {
    v4 = -2147024809;
    v8 = 2147942487LL;
    v9 = 1134LL;
LABEL_24:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v8);
    goto LABEL_9;
  }
  v2 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 88) + 32LL);
  if ( v2 == sub_18000C910 )
  {
    v3 = sub_18000C910(*(_QWORD *)(a1 + 88), a1);
  }
  else if ( v2 == sub_18000EB60 )
  {
    v3 = sub_18000EB60(*(_QWORD *)(a1 + 88), a1);
  }
  else
  {
    v3 = v2(*(_QWORD *)(a1 + 88), a1);
  }
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 1135LL;
    goto LABEL_24;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 0LL);
  v4 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 1136LL;
    goto LABEL_24;
  }
  v6 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 88) + 40LL);
  if ( v6 == sub_18000EA30 )
    sub_18000EA30(*(_QWORD *)(a1 + 88));
  else
    ((void (__fastcall *)(_QWORD, __int64))v6)(*(_QWORD *)(a1 + 88), a1);
  sub_1800A3830(&v13, 0LL);
  v4 = 0;
LABEL_9:
  v13 = off_1805EF790;
  sub_1800A35D0(&v13);
  if ( v22 )
  {
    if ( _InterlockedExchangeAdd(v22, 0xFFFFFFFF) == 1 )
    {
      v10 = v22;
      if ( v22 )
      {
        sub_1801E105C(v22 + 2);
        operator delete((void *)v10);
      }
    }
    v22 = 0LL;
  }
  sub_1800A3DF8(v21);
  if ( v20 )
  {
    free(Block);
    v20 = 0;
  }
  Block = 0LL;
  if ( v16 == 1 )
  {
    v16 = 2;
    sub_1801E5830(v18, v17);
  }
  v16 = 3;
  if ( v15 )
    sub_1800A4E84(v14);
  return v4;
}
