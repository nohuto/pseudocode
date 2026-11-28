/*
 * XREFs of sub_18037AA70 @ 0x18037AA70
 * Callers:
 *     sub_18037B0E0 @ 0x18037B0E0 (sub_18037B0E0.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 *     sub_18037ED24 @ 0x18037ED24 (sub_18037ED24.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 */

__int64 __fastcall sub_18037AA70(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned int v5; // esi
  __int64 v6; // rcx

  v2 = a1 - 8;
  *(_DWORD *)(a1 + 24) = a2;
  v5 = 0;
  if ( (unsigned __int8)sub_18037ED24(a1 - 8)
    && (unsigned __int8)sub_18037DDDC(v2)
    && (int)sub_18037DA94(v6) >= 0
    && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56)) )
  {
    return (unsigned int)sub_180384164(*(_QWORD *)(a1 + 72), a2, 0LL);
  }
  return v5;
}
