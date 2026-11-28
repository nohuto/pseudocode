/*
 * XREFs of sub_180010E44 @ 0x180010E44
 * Callers:
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1801DD814 @ 0x1801DD814 (sub_1801DD814.c)
 * Callees:
 *     sub_180010D28 @ 0x180010D28 (sub_180010D28.c)
 *     sub_180011580 @ 0x180011580 (sub_180011580.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800DD2C0 @ 0x1800DD2C0 (sub_1800DD2C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180010E44(__int64 a1, int a2, LONG *a3, _QWORD *a4)
{
  __int64 v5; // r12
  int v6; // eax
  int v7; // edi
  __int64 v8; // r14
  POINT v9; // rcx
  HMONITOR v10; // rax
  int v11; // eax
  LONG v12; // ebx
  int v13; // eax
  __int64 v14; // r15
  int y; // r13d
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(_DWORD, _DWORD, _DWORD, _DWORD, char, char, __int64); // r12
  int v18; // eax
  __int64 v19; // rsi
  void (__fastcall *v20)(__int64); // rbx
  LONG v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // [rsp+48h] [rbp-49h] BYREF
  POINT v25; // [rsp+50h] [rbp-41h]
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h]
  _QWORD *v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-19h]
  tagRECT v31; // [rsp+80h] [rbp-11h] BYREF
  __int64 v32; // [rsp+90h] [rbp-1h]
  int v33; // [rsp+98h] [rbp+7h]
  int v34; // [rsp+9Ch] [rbp+Bh]
  __m128i si128; // [rsp+A0h] [rbp+Fh]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v30 = -2LL;
  v29 = a4;
  v5 = a1;
  v28 = a1;
  v32 = 0x1F4000001F4LL;
  if ( a2 == 1 )
  {
    v33 = 900;
    v34 = 640;
  }
  else
  {
    v33 = 800;
    v34 = 600;
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_18063A4D0);
  v27 = 0LL;
  v6 = sub_1800DD2C0(a1, &v27);
  v7 = v6;
  v8 = v27;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 687LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v6);
    goto LABEL_21;
  }
  v24 = 0LL;
  v9 = 0LL;
  if ( a3 )
  {
    v22 = a3[1];
    v25.x = *a3;
    v25.y = v22;
    v9 = v25;
  }
  v24 = 0LL;
  v10 = MonitorFromPoint(v9, 1u);
  v11 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR, __int64 *))(**(_QWORD **)(v5 + 144) + 48LL))(
          *(_QWORD *)(v5 + 144),
          v10,
          &v24);
  v7 = v11;
  if ( v11 < 0 )
    sub_1800E45D0(retaddr, 619LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v11);
  else
    v7 = 0;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 638LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v7);
    v23 = 690LL;
  }
  else
  {
    v12 = 0;
    v25 = 0LL;
    v31 = 0LL;
    v13 = sub_180010D28(v5, a3, &v31);
    v7 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0(retaddr, 657LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v13);
    }
    else
    {
      v25.x = v31.right - v31.left;
      v25.y = v31.bottom - v31.top;
      v12 = v31.right - v31.left;
      v7 = 0;
    }
    if ( v7 >= 0 )
    {
      v14 = 3LL;
      y = v25.y;
      while ( 1 )
      {
        v16 = *(_QWORD *)(v5 + 168);
        v17 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, char, char, __int64))(*(_QWORD *)v16 + 48LL);
        v18 = v17 == sub_180011580
            ? sub_180011580(v16, *(&v32 + v14), v24, 0, 1, v8, (__int64)&v26)
            : v17(v16, *(&v32 + v14), v24, 0LL, 1, v8, (__int64)&v26);
        v7 = v18;
        if ( v18 < 0 )
          break;
        if ( v12 < (int)v26 || y < SHIDWORD(v26) )
        {
          --v14;
          v5 = v28;
          if ( v14 >= 0 )
            continue;
        }
        *v29 = v26;
        v7 = 0;
        goto LABEL_19;
      }
      sub_1800E45D0(retaddr, 699LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v18);
      goto LABEL_19;
    }
    v23 = 693LL;
  }
  sub_1800E45D0(retaddr, v23, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v7);
LABEL_19:
  v19 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_21:
  if ( v8 )
  {
    v27 = 0LL;
    v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v20 == (char *)sub_1800DC9B0 )
      sub_1800DC9B0(v8);
    else
      v20(v8);
  }
  return (unsigned int)v7;
}
