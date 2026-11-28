/*
 * XREFs of sub_180046040 @ 0x180046040
 * Callers:
 *     sub_180046170 @ 0x180046170 (sub_180046170.c)
 *     sub_1803EA190 @ 0x1803EA190 (sub_1803EA190.c)
 *     sub_1803EA208 @ 0x1803EA208 (sub_1803EA208.c)
 *     sub_1803EA2B4 @ 0x1803EA2B4 (sub_1803EA2B4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BA1A0 @ 0x1800BA1A0 (sub_1800BA1A0.c)
 *     sub_1800BC6A0 @ 0x1800BC6A0 (sub_1800BC6A0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180046040(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v3; // r14d
  _QWORD *v6; // rdi
  _QWORD *v7; // r12
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // r15
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // r15
  _QWORD *v11; // rax
  bool v12; // bl
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // rbx
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+48h] BYREF

  v3 = 0;
  LODWORD(v15) = 0;
  *a2 = 0LL;
  v6 = *(_QWORD **)(a1 + 8);
  v7 = &v6[*(_QWORD *)(a1 + 16)];
  while ( v6 != v7 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v8 = **(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v6;
    if ( (char *)v8 == (char *)sub_1800BC6A0 )
      v9 = sub_1800BC6A0(*v6, &unk_1805FE4A8, &v15);
    else
      v9 = v8(*v6, &unk_1805FE4A8, &v15);
    v12 = 0;
    if ( v9 >= 0 )
    {
      v3 |= 1u;
      v10 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v15 + 24LL);
      v11 = (_QWORD *)((char *)v10 == (char *)sub_1800BA1A0 ? sub_1800BA1A0(v15, &v16) : v10(v15, &v16));
      if ( *v11 == a3 )
        v12 = 1;
    }
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      sub_180008184((__int64 *)&v16);
    }
    if ( v12 )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v6;
      if ( *a2 != *v6 )
      {
        v16 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v6;
        sub_180007414(&v16);
        v16 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
        *a2 = v13;
        sub_180140CD0(&v16);
      }
      sub_180008184(&v15);
      return a2;
    }
    sub_180008184(&v15);
    ++v6;
  }
  return a2;
}
