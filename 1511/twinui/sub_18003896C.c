/*
 * XREFs of sub_18003896C @ 0x18003896C
 * Callers:
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 * Callees:
 *     sub_180038BC0 @ 0x180038BC0 (sub_180038BC0.c)
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     sub_180038CF0 @ 0x180038CF0 (sub_180038CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003896C(_QWORD *a1)
{
  __int64 (__fastcall *v2)(_QWORD); // rsi
  int v3; // eax
  void (__fastcall *v4)(_QWORD); // rsi
  void (__fastcall *v5)(_QWORD); // rsi

  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL);
  if ( v2 == sub_180038BC0 )
    v3 = sub_180038BC0(*a1);
  else
    v3 = v2(*a1);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL);
    if ( (char *)v4 == (char *)sub_180038CF0 )
      sub_180038CF0(*a1);
    else
      v4(*a1);
  }
  v5 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 64LL);
  if ( (char *)v5 == (char *)sub_180038C40 )
    sub_180038C40(*a1);
  else
    v5(*a1);
  return sub_18004AB08(a1);
}
