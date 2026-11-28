/*
 * XREFs of sub_18010396C @ 0x18010396C
 * Callers:
 *     sub_1800BCFE0 @ 0x1800BCFE0 (sub_1800BCFE0.c)
 * Callees:
 *     sub_1800C0350 @ 0x1800C0350 (sub_1800C0350.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010396C(_QWORD *a1, volatile signed __int32 **a2, volatile signed __int32 **a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *); // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64)*a2;
  v7 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)*a2 + 32LL);
  if ( v7 == sub_1800C0350 )
    v8 = sub_1800C0350(v3, &v12);
  else
    v8 = v7(v3, &v12);
  v9 = 0;
  if ( v8 < 0 )
  {
    sub_180145174(retaddr, 12LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", (unsigned int)v8);
LABEL_8:
    v9 = -1;
    goto LABEL_7;
  }
  v10 = v12 - *a1;
  if ( (_QWORD)v12 == *a1 )
    v10 = *((_QWORD *)&v12 + 1) - a1[1];
  if ( v10 )
    goto LABEL_8;
LABEL_7:
  sub_1800FC0EC(a2);
  sub_1800FC0EC(a3);
  return v9;
}
