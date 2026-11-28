/*
 * XREFs of sub_18020EC18 @ 0x18020EC18
 * Callers:
 *     sub_18020C7F0 @ 0x18020C7F0 (sub_18020C7F0.c)
 * Callees:
 *     sub_18005AF6C @ 0x18005AF6C (sub_18005AF6C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _Cnd_register_at_thread_exit @ 0x180208AE8 (_Cnd_register_at_thread_exit.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_18020A2CC @ 0x18020A2CC (sub_18020A2CC.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_18020E80C @ 0x18020E80C (sub_18020E80C.c)
 *     sub_18020E880 @ 0x18020E880 (sub_18020E880.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18020EC18(__int64 a1, struct _Mtx_internal_imp_t *a2)
{
  int v4; // eax
  int v5; // ebx
  int *v6; // r8
  int v7; // eax
  _DWORD v9[4]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  int v11; // [rsp+48h] [rbp-9h]
  __int128 v12; // [rsp+50h] [rbp-1h]
  _BYTE v13[32]; // [rsp+60h] [rbp+Fh] BYREF
  int v14; // [rsp+80h] [rbp+2Fh]
  __int64 v15[4]; // [rsp+88h] [rbp+37h] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v17; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF

  *(_QWORD *)a2 = 0LL;
  v18 = a1;
  sub_18020E80C(&v18);
  v17 = 0;
  v4 = sub_18005AF6C(&v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 128);
    v11 = 7;
    v12 = 0LL;
    sub_1802098E8((__int64)v13, (__int64)&v10);
    v14 = v17;
    v15[0] = a1;
    sub_18020E80C(v15);
    v9[0] = 1;
    v9[1] = 128;
    v9[2] = 0;
    Cnd_register_at_thread_exit((_Cnd_t)v9, a2, v6);
    v5 = v7;
    sub_18020A2CC((__int64)v13);
    if ( v5 >= 0 )
      v5 = 0;
    else
      sub_1800E45D0((int)retaddr, 373, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
    sub_18020A5C4((__int64)&v10);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 338, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
  }
  sub_18020E880(&v18);
  return (unsigned int)v5;
}
