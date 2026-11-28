/*
 * XREFs of sub_18009F960 @ 0x18009F960
 * Callers:
 *     sub_18011A7F0 @ 0x18011A7F0 (sub_18011A7F0.c)
 * Callees:
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A00BC @ 0x1800A00BC (sub_1800A00BC.c)
 *     sub_1800A0AF8 @ 0x1800A0AF8 (sub_1800A0AF8.c)
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010E674 @ 0x18010E674 (sub_18010E674.c)
 *     sub_180118D70 @ 0x180118D70 (sub_180118D70.c)
 *     sub_180118ED0 @ 0x180118ED0 (sub_180118ED0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E105C @ 0x1801E105C (sub_1801E105C.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18009F960(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  __int64 v4; // rsi
  unsigned int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdi
  char v9; // bl
  volatile signed __int32 *v10; // rdx
  int v12; // eax
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rbx
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h] BYREF
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C8h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+68h] [rbp-A0h] BYREF
  char v23[24]; // [rsp+70h] [rbp-98h] BYREF
  int v24; // [rsp+88h] [rbp-80h]
  _DWORD *v25; // [rsp+98h] [rbp-70h]
  int v26; // [rsp+A0h] [rbp-68h]
  char v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v30; // [rsp+E8h] [rbp-20h]
  char v31[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v32; // [rsp+1A0h] [rbp+98h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v21[1] = -2LL;
  v17 = *(_DWORD *)(a1 + 48);
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v21[0] = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  sub_180118D70(&v22, v21, &StringRawBuffer, &v17);
  sub_18009FEE4(a1);
  v16 = 0LL;
  (**a2)(a2, &unk_18060E218, &v16);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 72LL))(*(_QWORD *)(a1 + 32), v16, &v15) >= 0 )
    {
      if ( (_BYTE)v15 )
      {
        if ( *(_DWORD *)(a1 + 72) == 1 )
        {
          v5 = sub_1800A0AF8(a1);
          v7 = sub_1800A00BC(v6, v5);
          if ( v7 < 0 )
            sub_180145174(
              retaddr,
              773LL,
              "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
              (unsigned int)v7);
        }
      }
    }
  }
  sub_180118ED0(&v22, *(unsigned int *)(a1 + 48));
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v22 = off_18060EF08;
  v9 = 1;
  v10 = v32;
  if ( !v32 )
    goto LABEL_10;
  sub_1800A34B8(&v22, &SRWLock);
  v10 = v32;
  if ( !v32 || *v32 != 1 )
  {
    v9 = 0;
    sub_1800A4C7C(&v32);
    v10 = v32;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v10 = v32;
  }
  if ( v9 )
  {
LABEL_10:
    if ( *v25 == 1 )
    {
      v12 = v25[23];
      v18 = v12;
      v13 = 2147942974LL;
      if ( v12 < 0 )
        v13 = (unsigned int)v12;
      sub_18010E674(v25, v13, &v18);
      sub_1800A3534(&v22);
      v10 = v32;
    }
  }
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10, 0xFFFFFFFF) == 1 )
    {
      v14 = v32;
      if ( v32 )
      {
        sub_1801E105C(v32 + 2);
        operator delete((void *)v14);
      }
    }
    v32 = 0LL;
  }
  sub_1800A3DF8(v31);
  if ( v30 )
  {
    free(Block);
    v30 = 0;
  }
  Block = 0LL;
  if ( v26 == 1 )
  {
    v26 = 2;
    sub_1801E5830(v28, v27);
  }
  v26 = 3;
  if ( v24 )
    sub_1800A4E84(v23);
  return 0LL;
}
