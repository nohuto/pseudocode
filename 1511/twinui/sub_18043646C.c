/*
 * XREFs of sub_18043646C @ 0x18043646C
 * Callers:
 *     sub_18042D578 @ 0x18042D578 (sub_18042D578.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_18042CFA8 @ 0x18042CFA8 (sub_18042CFA8.c)
 *     sub_18042D020 @ 0x18042D020 (sub_18042D020.c)
 *     sub_180435850 @ 0x180435850 (sub_180435850.c)
 */

// Hidden C++ exception states: #wind=6
__int64 sub_18043646C(__int64 a1, volatile signed __int32 **a2, ...)
{
  __int64 *v4; // rax
  void (__fastcall ***v5)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 v6; // r14
  __int64 *v7; // rax
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rcx
  int v10; // ebx
  volatile signed __int32 *v11; // rdi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int64 *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  va_list va; // [rsp+80h] [rbp+40h]
  HSTRING v19; // [rsp+88h] [rbp+48h] BYREF
  va_list va1; // [rsp+88h] [rbp+48h]
  __int64 v21; // [rsp+90h] [rbp+50h]
  va_list va2; // [rsp+98h] [rbp+58h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, HSTRING);
  v21 = va_arg(va2, _QWORD);
  v16[1] = -2LL;
  v14 = 0LL;
  if ( (_DWORD)v21 == 1 )
  {
    v4 = sub_18042D020((__int64 *)&v15, a2);
    v5 = (void (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v4;
    if ( *v4 )
      v5 += 2;
    v16[0] = (__int64)v5;
    *v4 = 0LL;
    v6 = (__int64)v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v5 )
    {
      sub_180008184(&v14);
      (**v5)(v5, &xmmword_18061F330, &v14);
    }
    sub_180008184(v16);
  }
  else
  {
    v7 = sub_18042CFA8((__int64 *)&v15, a2);
    v8 = *v7;
    if ( *v7 )
      v8 += 32LL;
    *v7 = 0LL;
    v16[0] = v14;
    v14 = v8;
    sub_180008184(v16);
    v9 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      sub_180435850(v9);
    }
  }
  if ( v14 )
  {
    v10 = sub_1800B7950((__int64 *)(a1 + 160), (__int64)&xmmword_18061F330, v14, 2);
    if ( v10 >= 0 )
    {
      v10 = sub_18026138C(a1 + 168, (__int64 *)va);
      if ( v10 >= 0 )
        v10 = sub_18013525C((HSTRING *)(a1 + 176), (HSTRING *)va1);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  sub_180008184(&v14);
  v11 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
    if ( v12 == sub_18011ABA0 )
      sub_18011ABA0(v11);
    else
      v12(v11);
  }
  return (unsigned int)v10;
}
