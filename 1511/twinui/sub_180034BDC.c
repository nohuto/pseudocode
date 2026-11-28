/*
 * XREFs of sub_180034BDC @ 0x180034BDC
 * Callers:
 *     sub_18011E320 @ 0x18011E320 (sub_18011E320.c)
 *     sub_18011E540 @ 0x18011E540 (sub_18011E540.c)
 * Callees:
 *     sub_180034C74 @ 0x180034C74 (sub_180034C74.c)
 *     sub_180034E20 @ 0x180034E20 (sub_180034E20.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180034BDC(__int64 *a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rsi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h]

  v8 = a2;
  v7 = 0LL;
  v3 = sub_180034E20(a1, &v7);
  if ( v3 >= 0 )
  {
    if ( v7 )
      v3 = sub_180034C74(&v7, v8);
    else
      v3 = -2147467259;
  }
  sub_18010C694(&v7);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  return (unsigned int)v3;
}
