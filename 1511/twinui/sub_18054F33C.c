/*
 * XREFs of sub_18054F33C @ 0x18054F33C
 * Callers:
 *     sub_18054E9B0 @ 0x18054E9B0 (sub_18054E9B0.c)
 *     sub_18054EB10 @ 0x18054EB10 (sub_18054EB10.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054EFF0 @ 0x18054EFF0 (sub_18054EFF0.c)
 *     sub_18054F174 @ 0x18054F174 (sub_18054F174.c)
 */

__int64 __fastcall sub_18054F33C(__int64 *a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  unsigned int v6; // ebp
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h]

  v13 = 0LL;
  v14 = 0LL;
  v6 = 0;
  *a5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v13) < 0 )
    goto LABEL_10;
  v9 = v13 - 0x4FC5566219E4A5AALL;
  if ( v13 == 0x4FC5566219E4A5AALL )
    v9 = v14 - 0x57108E025817C0A0LL;
  if ( v9 || (v10 = *(_QWORD *)a3, v13 = 0LL, (*(int (__fastcall **)(__int64, __int64 *))(v10 + 64))(a3, &v13) < 0) )
  {
LABEL_10:
    *a5 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  else
  {
    if ( a4 )
      v11 = sub_18054EFF0(a1, a3, v13, a5);
    else
      v11 = sub_18054F174(a1, a3, v13, a5);
    v6 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}
