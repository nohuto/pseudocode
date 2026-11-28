/*
 * XREFs of sub_18002BE10 @ 0x18002BE10
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 * Callees:
 *     sub_18002C2F0 @ 0x18002C2F0 (sub_18002C2F0.c)
 *     sub_18006B300 @ 0x18006B300 (sub_18006B300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002BE10(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(_QWORD, char *); // rsi
  _DWORD *v6; // rax
  int v7; // edx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  v4 = *(_QWORD *)(a1 + 208);
  v5 = *(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 120LL);
  if ( (char *)v5 == (char *)sub_18006B300 )
    v6 = (_DWORD *)sub_18006B300(v2, &v11);
  else
    v6 = (_DWORD *)v5(*(_QWORD *)(a1 + 72), &v11);
  v10 = *a2;
  v7 = -v6[1];
  LODWORD(v10) = v10 - *v6;
  HIDWORD(v10) += v7;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v8 == (char *)sub_18002C2F0 )
    return sub_18002C2F0(v4, &v10);
  else
    return v8(v4, &v10);
}
