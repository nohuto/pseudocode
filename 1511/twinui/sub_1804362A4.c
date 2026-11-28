/*
 * XREFs of sub_1804362A4 @ 0x1804362A4
 * Callers:
 *     sub_18042D394 @ 0x18042D394 (sub_18042D394.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026138C @ 0x18026138C (sub_18026138C.c)
 *     sub_18042CD58 @ 0x18042CD58 (sub_18042CD58.c)
 *     sub_18042CE74 @ 0x18042CE74 (sub_18042CE74.c)
 *     sub_180435850 @ 0x180435850 (sub_180435850.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804362A4(__int64 a1, volatile signed __int32 **a2, __int64 a3, int a4)
{
  __int64 *v6; // rax
  void (__fastcall ***v7)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 v10; // rcx
  volatile signed __int64 *v11; // rcx
  int v12; // edi
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int64 *v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = a3;
  v18[1] = -2LL;
  v16 = 0LL;
  if ( a4 == 1 )
  {
    v6 = sub_18042CE74((__int64 *)&v17, a2);
    v7 = (void (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v6;
    if ( *v6 )
      v7 += 2;
    v18[0] = (__int64)v7;
    *v6 = 0LL;
    v8 = (__int64)v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 )
    {
      sub_180008184(&v16);
      (**v7)(v7, &xmmword_18061F270, &v16);
    }
    sub_180008184(v18);
  }
  else
  {
    v9 = sub_18042CD58((__int64 *)&v17, a2);
    v10 = *v9;
    if ( *v9 )
      v10 += 32LL;
    *v9 = 0LL;
    v18[0] = v16;
    v16 = v10;
    sub_180008184(v18);
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      sub_180435850(v11);
    }
  }
  if ( v16 )
  {
    v12 = sub_1800B7950((__int64 *)(a1 + 160), (__int64)&xmmword_18061F270, v16, 2);
    if ( v12 >= 0 )
      v12 = sub_18026138C(a1 + 168, &v19);
  }
  else
  {
    v12 = -2147024882;
  }
  sub_180008184(&v16);
  v13 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
    if ( v14 == sub_18011ABA0 )
      sub_18011ABA0(v13);
    else
      v14(v13);
  }
  return (unsigned int)v12;
}
