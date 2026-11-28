/*
 * XREFs of sub_1805153E4 @ 0x1805153E4
 * Callers:
 *     sub_1805155B4 @ 0x1805155B4 (sub_1805155B4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180515308 @ 0x180515308 (sub_180515308.c)
 */

__int64 __fastcall sub_1805153E4(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  v12 = 0LL;
  v13 = 0LL;
  *(_OWORD *)a2 = 0LL;
  *a3 = 0LL;
  sub_1800CA7D0(&v13);
  sub_1800CA7D0(&v12);
  v6 = sub_180515308(a1, &v12, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v12 + 48LL))(v12, 0LL, &v14);
    v15 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v13 + 48LL))(v13, 0LL, &v15);
    v8 = DWORD2(v14);
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 48);
    *(_DWORD *)(a2 + 8) = v8;
    v9 = v15;
    *a3 = *(_OWORD *)(a1 + 48);
    *(_DWORD *)a3 = v9;
    v10 = (v9 - *(_DWORD *)(a2 + 8)) / 2 + *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 8) = v10;
    v7 = 0;
    *(_DWORD *)a3 = v10;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 385, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v6);
  }
  sub_1800CA7D0(&v13);
  sub_1800CA7D0(&v12);
  return v7;
}
