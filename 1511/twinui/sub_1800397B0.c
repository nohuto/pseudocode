/*
 * XREFs of sub_1800397B0 @ 0x1800397B0
 * Callers:
 *     sub_18001B9CC @ 0x18001B9CC (sub_18001B9CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_18001BABC @ 0x18001BABC (sub_18001BABC.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800397B0(__int64 a1, __int64 a2)
{
  bool v3; // di
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rbx
  int v6; // eax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v8 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 88LL))(a2)
    && (!(unsigned __int8)sub_1801380D4(a1 + 164, a1 + 180)
     || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2)) )
  {
    sub_180008184(&v8);
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL);
    if ( v5 == sub_180018020 )
      v6 = sub_180018020(a2, (__int64)&unk_1805F0E38, &v8);
    else
      v6 = v5(a2, (__int64)&unk_1805F0E38, &v8);
    if ( v6 >= 0 )
      v3 = (sub_18001BABC(a1, v8) & 1) == 0;
  }
  sub_180008184(&v8);
  return v3;
}
