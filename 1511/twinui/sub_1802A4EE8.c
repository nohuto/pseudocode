/*
 * XREFs of sub_1802A4EE8 @ 0x1802A4EE8
 * Callers:
 *     sub_180045A38 @ 0x180045A38 (sub_180045A38.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E10E8 @ 0x1801E10E8 (sub_1801E10E8.c)
 *     sub_1801EA130 @ 0x1801EA130 (sub_1801EA130.c)
 *     sub_1802A38B0 @ 0x1802A38B0 (sub_1802A38B0.c)
 *     sub_1802A3908 @ 0x1802A3908 (sub_1802A3908.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1802A4EE8(__int64 a1)
{
  int v2; // eax
  volatile signed __int32 *v3; // r8
  unsigned int v4; // edi
  __int64 (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // r14
  __int64 *v6; // rax
  int v7; // eax
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rsi
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, _DWORD *, __int64 *); // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  _QWORD v14[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  volatile signed __int32 *v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF
  volatile signed __int32 **v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v13 = -2LL;
  v18 = 0LL;
  v2 = sub_180140B50((_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL), &v18);
  v4 = v2;
  if ( v2 >= 0 )
  {
    sub_1802A3908(&v11, a1, v3);
    v5 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 24);
    v12 = v5;
    if ( v5 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*v5)[1])(v5);
    v17 = 0LL;
    v19 = &v17;
    v6 = sub_18011E874((__int64 **)&v19);
    sub_1801EA130(v5, (volatile signed __int32 **)v6);
    sub_1801E10E8(&v20, v11);
    v19 = (volatile signed __int32 **)v14;
    sub_180034DFC(v14, &v17);
    v14[1] = a1;
    sub_1800B7AE8(&v15, &v20);
    sub_1802A38B0(&v19, (__int64)v14);
    v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, __int64))(*(_QWORD *)v18 + 64LL))(
           v18,
           v19,
           a1 + 32);
    v4 = v7;
    if ( v7 >= 0 )
      v4 = 0;
    else
      sub_1800E45D0((int)retaddr, 373, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v7);
    sub_180119998((__int64 *)&v19);
    sub_1800D9E60(&v20);
    v8 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
      if ( v9 == sub_18011ABA0 )
        sub_18011ABA0(v8);
      else
        v9(v8);
    }
    if ( v5 )
    {
      v12 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _DWORD *, __int64 *)))(*v5)[2])(v5);
    }
    sub_180119998(&v11);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 343, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v2);
  }
  sub_180008184(&v18);
  return v4;
}
