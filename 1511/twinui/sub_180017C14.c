/*
 * XREFs of sub_180017C14 @ 0x180017C14
 * Callers:
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_180599DBC @ 0x180599DBC (sub_180599DBC.c)
 * Callees:
 *     sub_180017CFC @ 0x180017CFC (sub_180017CFC.c)
 *     sub_180017E60 @ 0x180017E60 (sub_180017E60.c)
 *     sub_180017EE0 @ 0x180017EE0 (sub_180017EE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017C14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 (__fastcall ***a12)(_QWORD, void *, _QWORD))
{
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, void *, _QWORD); // rdi
  unsigned int v16; // eax
  unsigned int v17; // edi
  void (__fastcall *v18)(_QWORD); // rsi
  _QWORD v20[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+88h] [rbp+28h] BYREF
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF

  v23 = a3;
  v22 = a2;
  v21 = a1;
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a12;
  v20[1] = a5;
  v20[2] = a6;
  v13 = a7;
  *a12 = 0LL;
  v20[3] = v13;
  v20[0] = a4;
  sub_180017CFC(
    (unsigned int)&a12,
    (unsigned int)&v21,
    (unsigned int)&v22,
    (unsigned int)&v23,
    (__int64)v20,
    (__int64)&a8,
    (__int64)&a9,
    (__int64)&a10);
  v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a12;
  if ( a12 )
  {
    v15 = **a12;
    if ( (char *)v15 == (char *)sub_180017EE0 )
      v16 = sub_180017EE0(a12, &unk_1805F11E0, v12);
    else
      v16 = v15(a12, &unk_1805F11E0, v12);
    v17 = v16;
    v18 = (void (__fastcall *)(_QWORD))(*v14)[2];
    if ( (char *)v18 == (char *)sub_180017E60 )
      sub_180017E60(v14);
    else
      v18(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v17;
}
