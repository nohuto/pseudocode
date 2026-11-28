/*
 * XREFs of sub_180024C50 @ 0x180024C50
 * Callers:
 *     sub_180026CD0 @ 0x180026CD0 (sub_180026CD0.c)
 * Callees:
 *     sub_180024CB0 @ 0x180024CB0 (sub_180024CB0.c)
 *     sub_180024D10 @ 0x180024D10 (sub_180024D10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180024C50(_BYTE *a1, __int64 a2)
{
  void (__fastcall *v3)(_BYTE *, _QWORD, __int64, __int64); // rdi

  if ( a1[64] && !(unsigned __int8)sub_180024CB0() )
  {
    v3 = *(void (__fastcall **)(_BYTE *, _QWORD, __int64, __int64))(*(_QWORD *)a1 + 56LL);
    if ( (char *)v3 == (char *)sub_180024D10 )
      sub_180024D10(a1, 0LL, a2, 1LL);
    else
      v3(a1, 0LL, a2, 1LL);
  }
}
