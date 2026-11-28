/*
 * XREFs of sub_18008DB00 @ 0x18008DB00
 * Callers:
 *     sub_18008DEF0 @ 0x18008DEF0 (sub_18008DEF0.c)
 * Callees:
 *     sub_18008E1A0 @ 0x18008E1A0 (sub_18008E1A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18008DB00(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v4)(__int64); // rbp
  char v5; // al
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 200) + 96LL);
  if ( v4 == sub_18008E1A0 )
    v5 = sub_18008E1A0(a1 + 200);
  else
    v5 = v4(a1 + 200);
  if ( v5 )
  {
    LODWORD(v8) = -(*(_DWORD *)(a1 + 48) + *(_DWORD *)(a1 + 248));
    v6 = *(_DWORD *)(a1 + 52);
  }
  else
  {
    LODWORD(v8) = -*(_DWORD *)(a1 + 48);
    v6 = *(_DWORD *)(a1 + 52) + *(_DWORD *)(a1 + 248);
  }
  HIDWORD(v8) = -v6;
  *a2 = v8;
  return a2;
}
