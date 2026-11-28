/*
 * XREFs of sub_180041024 @ 0x180041024
 * Callers:
 *     sub_18001582C @ 0x18001582C (sub_18001582C.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180041024(__int64 a1)
{
  bool v2; // si
  __int64 (__fastcall *v3)(__int64); // rdi
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 240LL))(a1, &v6) >= 0 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL);
    if ( v3 == sub_1800E17D0 )
      v4 = sub_1800E17D0(v6);
    else
      v4 = v3(v6);
    v2 = v4 == 1;
  }
  sub_180008184(&v6);
  return v2;
}
