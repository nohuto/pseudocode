/*
 * XREFs of sub_18013F4B0 @ 0x18013F4B0
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180124EA4 @ 0x180124EA4 (sub_180124EA4.c)
 *     sub_18013F578 @ 0x18013F578 (sub_18013F578.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013F4B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  int v7; // esi
  _DWORD *v8; // rcx
  volatile signed __int32 *v9; // rbx
  int v11; // r9d
  int v12; // edx
  volatile signed __int32 *v13; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v15; // [rsp+50h] [rbp+28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+30h] BYREF
  __int64 v17; // [rsp+60h] [rbp+38h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp+40h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v5 = a5;
  v18 = 0LL;
  *a5 = 0LL;
  sub_180124EA4(&v18);
  v6 = sub_18013F578(&v18, &v15, &v16, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = v6;
    v12 = 166;
LABEL_11:
    sub_1800E45D0(
      (int)retaddr,
      v12,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v11);
    goto LABEL_6;
  }
  *v5 = 0LL;
  if ( sub_180095C50(dword_1806173A0, &iid) )
  {
    v13 = v18;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    v7 = 0;
  }
  else if ( sub_180095C50(v8, v8) )
  {
    v9 = v18;
    v7 = 0;
    *v5 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = v7;
    v12 = 167;
    goto LABEL_11;
  }
LABEL_6:
  sub_180124EA4(&v18);
  return (unsigned int)v7;
}
