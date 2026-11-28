/*
 * XREFs of sub_18003ACC0 @ 0x18003ACC0
 * Callers:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 * Callees:
 *     sub_1800C85F0 @ 0x1800C85F0 (sub_1800C85F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18003ACC0(__int64 a1, __int64 a2)
{
  int v2; // eax
  void (__fastcall *v3)(__int64, _QWORD, __int64); // rsi

  v2 = dword_18075A06C;
  dword_18075A06C = *(_DWORD *)(a2 + 8);
  if ( v2 != dword_18075A06C )
  {
    v3 = *(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v3 == (char *)sub_1800C85F0 )
      sub_1800C85F0(a1, 0LL, a2);
    else
      v3(a1, 0LL, a2);
  }
  return 1;
}
