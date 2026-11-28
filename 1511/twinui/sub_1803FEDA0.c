/*
 * XREFs of sub_1803FEDA0 @ 0x1803FEDA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180393810 @ 0x180393810 (sub_180393810.c)
 *     sub_1803FDA98 @ 0x1803FDA98 (sub_1803FDA98.c)
 *     sub_1803FDD74 @ 0x1803FDD74 (sub_1803FDD74.c)
 */

__int64 __fastcall sub_1803FEDA0(
        __int64 *a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        _OWORD *a4,
        _BYTE *a5)
{
  __int64 v9; // rax
  int v10; // eax
  int v11; // ebx
  int v12; // r9d
  int v13; // edx
  _QWORD *v14; // rsi
  bool v15; // bl
  IMalloc_vtbl *v16; // r8
  __int64 v17; // rdx
  __int128 v18; // xmm1
  __int64 v19; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v21; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-51h] BYREF
  __int128 v23; // [rsp+50h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-29h]
  __int128 v26; // [rsp+6Ch] [rbp-25h]
  __int128 v27; // [rsp+7Ch] [rbp-15h]
  __int128 v28; // [rsp+90h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+57h]

  v22 = a2;
  *a5 = 1;
  if ( !*((_BYTE *)a1 + 224) )
    return 0LL;
  v9 = *a1;
  v20[0] = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, _QWORD, _BYTE *))(v9 + 112))(a1, a2, v20) )
    return 0LL;
  v21 = 0LL;
  sub_18002C5A4(&v21);
  v10 = (**a3)(a3, &unk_180608E18, &v21);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = v10;
    v13 = 77;
LABEL_16:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v12);
    goto LABEL_9;
  }
  v24 = 0LL;
  v26 = 0uLL;
  v14 = a1 + 18;
  v27 = 0uLL;
  v25 = 0;
  *(_QWORD *)&v23 = &v22;
  *((_QWORD *)&v23 + 1) = &v21;
  v28 = v23;
  v15 = (int)sub_1803FDA98(v14, (__int64)&v28, (__int64)&v24, &v23) >= 0;
  sub_18002C5A4(&v24);
  if ( v15 )
  {
    *(_OWORD *)(*v14 + 48 * v23 + 28) = *a4;
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 88LL))(v21, &v28);
    v24 = v21;
    sub_180007414(&v24);
    v17 = v14[1];
    v11 = 0;
    v18 = *a4;
    v26 = v28;
    v25 = v22;
    v27 = v18;
    if ( v17 != v14[3] || (v11 = sub_180393810((__int64)v14, v17 + 1, v16), v11 >= 0) )
    {
      ++v14[1];
      v19 = *v14 - 48LL + 48LL * v14[1];
      if ( v19 )
        sub_1803FDD74(v19, (__int64)&v24);
    }
    sub_18002C5A4(&v24);
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 91;
      goto LABEL_16;
    }
  }
  v11 = 0;
  *a5 = v20[0];
LABEL_9:
  sub_18002C5A4(&v21);
  return (unsigned int)v11;
}
