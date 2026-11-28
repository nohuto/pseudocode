/*
 * XREFs of sub_18009FEE4 @ 0x18009FEE4
 * Callers:
 *     sub_18000F2B0 @ 0x18000F2B0 (sub_18000F2B0.c)
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_18011944C @ 0x18011944C (sub_18011944C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18009FEE4(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdi
  char v5; // bl
  volatile signed __int32 *v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+68h] [rbp-A0h] BYREF
  char v17[24]; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+88h] [rbp-80h]
  _DWORD *v19; // [rsp+98h] [rbp-70h]
  int v20; // [rsp+A0h] [rbp-68h]
  char v21[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v24; // [rsp+E8h] [rbp-20h]
  char v25[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v26; // [rsp+1A0h] [rbp+98h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v15[1] = -2LL;
  LOBYTE(v10) = *(_QWORD *)(a1 + 136) != 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v15[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  ((void (__fastcall *)(__int64 (__fastcall ***)(), _QWORD *, PCWSTR *, __int64 *))sub_18011944C)(
    &v16,
    v15,
    &StringRawBuffer,
    &v10);
  if ( *(_QWORD *)(a1 + 136) )
  {
    v11 = 0LL;
    v2 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(
           *(_QWORD *)(a1 + 32),
           &unk_1805EF1A8,
           &v11);
    if ( v2 < 0 )
    {
      sub_180145174(
        retaddr,
        1059LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v2);
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, *(_QWORD *)(a1 + 136));
      if ( v3 < 0 )
        sub_180145174(
          retaddr,
          1061LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v3);
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v4 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  sub_1800A3830(&v16, 0LL);
  v16 = off_18060EF68;
  v5 = 1;
  v6 = v26;
  if ( !v26 )
    goto LABEL_9;
  sub_1800A34B8(&v16, &SRWLock);
  v6 = v26;
  if ( !v26 || *v26 != 1 )
  {
    v5 = 0;
    sub_1800A4C7C(&v26);
    v6 = v26;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v6 = v26;
  }
  if ( v5 )
  {
LABEL_9:
    if ( *v19 == 1 )
    {
      v7 = v19[23];
      LODWORD(v12) = v7;
      v8 = 2147942974LL;
      if ( v7 < 0 )
        v8 = (unsigned int)v7;
      sub_18010E674(v19, v8, &v12);
      sub_1800A3534(&v16);
      v6 = v26;
    }
  }
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6, 0xFFFFFFFF) == 1 )
    {
      v9 = v26;
      if ( v26 )
      {
        sub_1801E105C(v26 + 2);
        operator delete((void *)v9);
      }
    }
    v26 = 0LL;
  }
  sub_1800A3DF8(v25);
  if ( v24 )
  {
    free(Block);
    v24 = 0;
  }
  Block = 0LL;
  if ( v20 == 1 )
  {
    v20 = 2;
    sub_1801E5830(v22, v21);
  }
  v20 = 3;
  if ( v18 )
    sub_1800A4E84(v17);
}
