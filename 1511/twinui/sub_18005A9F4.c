/*
 * XREFs of sub_18005A9F4 @ 0x18005A9F4
 * Callers:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     sub_180574460 @ 0x180574460 (sub_180574460.c)
 *     sub_18057554C @ 0x18057554C (sub_18057554C.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A430 @ 0x18005A430 (sub_18005A430.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005A9F4(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  sub_180008184(&v8);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL);
  if ( v4 == sub_18005A430 )
    v5 = sub_18005A430(a1, &v8);
  else
    v5 = v4(a1, &v8);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, a2);
  sub_180008184(&v8);
  return v6;
}
