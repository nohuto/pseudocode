/*
 * XREFs of sub_180563E0C @ 0x180563E0C
 * Callers:
 *     sub_1804C69F0 @ 0x1804C69F0 (sub_1804C69F0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264E58 @ 0x180264E58 (sub_180264E58.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1803A1430 @ 0x1803A1430 (sub_1803A1430.c)
 */

__int64 __fastcall sub_180563E0C(__int64 a1, _QWORD *a2)
{
  void *v4; // r15
  HMODULE Library; // rax
  HMODULE v6; // rdi
  int v7; // ebx
  FARPROC ProcAddress; // r14
  FARPROC v9; // rsi
  int v10; // eax
  unsigned int v12; // [rsp+40h] [rbp-79h] BYREF
  __int64 v13; // [rsp+48h] [rbp-71h] BYREF
  void *v14; // [rsp+50h] [rbp-69h] BYREF
  __int64 v15; // [rsp+58h] [rbp-61h]
  __int64 v16; // [rsp+60h] [rbp-59h]
  __int64 v17; // [rsp+68h] [rbp-51h] BYREF
  __int64 v18; // [rsp+70h] [rbp-49h]
  __int64 v19; // [rsp+78h] [rbp-41h]
  int v20; // [rsp+80h] [rbp-39h] BYREF
  __int128 v21; // [rsp+88h] [rbp-31h]
  int v22; // [rsp+98h] [rbp-21h]
  int v23; // [rsp+9Ch] [rbp-1Dh]
  __int64 v24; // [rsp+A0h] [rbp-19h]
  int v25; // [rsp+A8h] [rbp-11h]
  int v26; // [rsp+ACh] [rbp-Dh]
  __int64 v27; // [rsp+B0h] [rbp-9h]
  _OWORD v28[2]; // [rsp+B8h] [rbp-1h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v28[0] = xmmword_1806D7A38;
  v4 = 0LL;
  v28[1] = xmmword_1806D7A48;
  Library = LoadLibraryExW(L"cfgmgr32.dll", 0LL, 0x800u);
  v6 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "DevGetObjects");
    if ( ProcAddress && (v9 = GetProcAddress(v6, "DevFreeObjects")) != 0LL )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v7 = sub_1803A1430((__int64)&v17, L"%s%s", v28, a1);
      if ( v7 >= 0 )
      {
        v12 = 0;
        v13 = 0LL;
        v21 = xmmword_1806D21F0;
        v20 = 131074;
        v22 = 256;
        v23 = 0;
        v24 = 0LL;
        v25 = 18;
        sub_180264E58(&v17);
        v27 = v17;
        v26 = 2 * v18 + 2;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, int *, unsigned int *, __int64 *))ProcAddress)(
               1LL,
               0LL,
               0LL,
               0LL,
               1,
               &v20,
               &v12,
               &v13);
        if ( v7 >= 0 )
        {
          if ( v12 )
          {
            v10 = sub_180264E88(&v14, *(_QWORD *)(v13 + 8), 0xFFFFFFFFFFFFFFFFuLL);
            v4 = v14;
            v7 = v10;
          }
          else
          {
            v7 = -2147467259;
          }
        }
        if ( v13 )
          ((void (__fastcall *)(_QWORD, __int64))v9)(v12, v13);
      }
      sub_180049F70((__int64)&v17);
    }
    else
    {
      v7 = -2147467259;
    }
    FreeLibrary(v6);
    if ( v7 >= 0 )
    {
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a2 = v4;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  sub_180049F70((__int64)&v14);
  return (unsigned int)v7;
}
