/*
 * XREFs of sub_18008CC70 @ 0x18008CC70
 * Callers:
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005F220 @ 0x18005F220 (sub_18005F220.c)
 *     sub_18008D6F0 @ 0x18008D6F0 (sub_18008D6F0.c)
 *     sub_18008D8B0 @ 0x18008D8B0 (sub_18008D8B0.c)
 * Callees:
 *     sub_1800374C0 @ 0x1800374C0 (sub_1800374C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18008CC70(__int64 a1)
{
  _BYTE *v1; // rbx
  __int64 (__fastcall *v2)(); // rdi

  v1 = *(_BYTE **)(a1 + 40);
  v2 = *(__int64 (__fastcall **)())(*(_QWORD *)v1 + 24LL);
  if ( v2 == sub_18008E1D0 )
    return v1[540];
  if ( (char *)v2 == (char *)sub_1800374C0 )
    return sub_1800374C0(*(_QWORD *)(a1 + 40));
  return ((__int64 (__fastcall *)(_QWORD))v2)(*(_QWORD *)(a1 + 40));
}
