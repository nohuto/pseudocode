/*
 * XREFs of sub_18012CFB4 @ 0x18012CFB4
 * Callers:
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18012CF00 @ 0x18012CF00 (sub_18012CF00.c)
 *     sub_18012CF90 @ 0x18012CF90 (sub_18012CF90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012CFB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // r9
  _DWORD *v7; // rdx
  _DWORD *v8; // r9
  __int64 v9; // r8
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v16 = 0LL;
  sub_18012CF90(&v16);
  v4 = sub_18012CF00(&v16, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = v4;
    v12 = 106;
LABEL_13:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp", v11);
    goto LABEL_8;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_180612D28, &iid) )
  {
    v13 = v16;
    *a3 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v5 = 0;
  }
  else
  {
    v5 = sub_180117F00(v16, v6, a3);
    if ( v5 >= 0 )
    {
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    if ( sub_180095C50(v8, v7) )
    {
      *a3 = v9;
      v5 = 0;
      goto LABEL_6;
    }
    v5 = -2147467262;
  }
LABEL_7:
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 107;
    goto LABEL_13;
  }
LABEL_8:
  sub_18012CF90(&v16);
  return (unsigned int)v5;
}
