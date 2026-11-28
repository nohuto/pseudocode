/*
 * XREFs of sub_180130724 @ 0x180130724
 * Callers:
 *     sub_1800D8994 @ 0x1800D8994 (sub_1800D8994.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_18012FF7C @ 0x18012FF7C (sub_18012FF7C.c)
 *     sub_1801302F0 @ 0x1801302F0 (sub_1801302F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180130724(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v5; // esi
  _DWORD *v6; // r10
  _DWORD *v7; // rdx
  _DWORD *v8; // r10
  __int64 v9; // r9
  int v11; // r9d
  int v12; // edx
  volatile signed __int32 *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp+10h] BYREF

  v15 = a1;
  *a3 = 0LL;
  v16 = 0LL;
  sub_1801302F0(&v16);
  v4 = sub_18012FF7C((__int64 *)&v16, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = v4;
    v12 = 122;
LABEL_13:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v11);
    goto LABEL_9;
  }
  *a3 = 0LL;
  if ( sub_180095C50(dword_180613B68, &iid) )
  {
    v13 = v16;
    *a3 = v16;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    v5 = 0;
  }
  else
  {
    v5 = sub_180117F00((__int64)v16, v6, a3);
    if ( v5 < 0 )
    {
      if ( !sub_180095C50(v8, v7) )
      {
        v5 = -2147467262;
        goto LABEL_8;
      }
      *a3 = v9 + 16;
      v5 = 0;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
LABEL_8:
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 123;
    goto LABEL_13;
  }
LABEL_9:
  sub_1801302F0(&v16);
  return (unsigned int)v5;
}
