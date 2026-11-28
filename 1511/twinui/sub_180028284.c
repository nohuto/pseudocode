/*
 * XREFs of sub_180028284 @ 0x180028284
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180028398 @ 0x180028398 (sub_180028398.c)
 *     sub_180028434 @ 0x180028434 (sub_180028434.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     sub_18013EBA0 @ 0x18013EBA0 (sub_18013EBA0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028284(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(_QWORD *, unsigned int *); // rdi
  int v6; // eax
  __int64 v7; // rbx
  _QWORD *v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v17; // [rsp+70h] [rbp+10h] BYREF

  v9 = a1;
  sub_180007414(&v9);
  v4 = *a1;
  v10 = 0;
  v5 = *(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v4 + 24);
  if ( (char *)v5 == (char *)sub_18009F360 )
    v6 = sub_18009F360(a1, &v10);
  else
    v6 = v5(a1, &v10);
  if ( v6 < 0 )
    sub_180145174(retaddr, 13LL, "shell\\inc\\objectarrayadapter.h", (unsigned int)v6);
  sub_180028434(&v11, &v9, 0LL);
  sub_180028434(&v13, &v9, v10);
  while ( v11 != v13 || v12[1] != v15 )
  {
    v7 = v12[0];
    v17 = v12[0];
    if ( v12[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
    sub_18013EBA0(&v17);
    ++v11;
    sub_180028398(&v11);
  }
  sub_18013EBA0(v14);
  sub_18013EBA0(v12);
  return sub_18008C238(&v9);
}
