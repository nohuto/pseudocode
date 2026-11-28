/*
 * XREFs of sub_18001029C @ 0x18001029C
 * Callers:
 *     sub_18001026C @ 0x18001026C (sub_18001026C.c)
 *     sub_18028FD24 @ 0x18028FD24 (sub_18028FD24.c)
 * Callees:
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800103B8 @ 0x1800103B8 (sub_1800103B8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001029C(_DWORD *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  _DWORD *v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int v16; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-35h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  sub_1800101AC(a1);
  v8 = sub_1800103B8(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 75LL;
LABEL_11:
    v15 = (unsigned int)v8;
LABEL_13:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\experiencemanagers\\lib\\lightdismisshelper.cpp", v15);
    return v9;
  }
  v10 = sub_18011E1C8(a4);
  if ( !v10 )
  {
    v9 = -2147467259;
    v14 = 78LL;
    v15 = 2147500037LL;
    goto LABEL_13;
  }
  v11 = *(_QWORD *)a1;
  v18[1] = v10;
  v18[0] = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(
         v11,
         v18,
         a3,
         &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 83LL;
    goto LABEL_11;
  }
  v12 = *(_DWORD **)(sub_1801355FC() + 8);
  if ( *v12 > 5u )
  {
    v22 = 0;
    v17 = v16;
    v20 = (int *)&v17;
    v21 = 4;
    sub_1800AEDB0(v12, &unk_180644FAB, 0LL, 0LL, 3, v19);
  }
  if ( a1[2] )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, v16);
  else
    a1[2] = v16;
  return 0LL;
}
