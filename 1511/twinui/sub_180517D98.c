/*
 * XREFs of sub_180517D98 @ 0x180517D98
 * Callers:
 *     sub_180517890 @ 0x180517890 (sub_180517890.c)
 * Callees:
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180517D98(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // r15d
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // r10d
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+38h] [rbp-48h]
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+58h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  *(_OWORD *)a2 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v17);
  v16 = v17;
  v4 = sub_180039F38(&v17);
  v15 = 0LL;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = v4;
  sub_1800CA7D0(&v15);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v5 + 96LL))(
         v5,
         1LL,
         5LL,
         &unk_18060B958,
         &v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 64LL))(v15, &v17);
    v10 = v18;
    v11 = (unsigned __int64)(439804651200LL * v18) >> 32;
    *(_OWORD *)a2 = v16;
    v12 = ((unsigned int)v11 >> 31) + (v11 >> 5) + 2 * (v10 / 100);
    if ( v9 > v12 )
      v12 = v9;
    v13 = DWORD2(v17) - v6 / 2 - v12;
    *(_DWORD *)a2 = v13;
    *(_DWORD *)(a2 + 8) = v13 + 175 * v10 / 100;
    v8 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 226, (int)"shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v7);
  }
  sub_1800CA7D0(&v15);
  return v8;
}
