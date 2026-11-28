/*
 * XREFs of sub_18015A3E8 @ 0x18015A3E8
 * Callers:
 *     sub_1802EE310 @ 0x1802EE310 (sub_1802EE310.c)
 *     sub_1802F5C90 @ 0x1802F5C90 (sub_1802F5C90.c)
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_1805AC470 @ 0x1805AC470 (sub_1805AC470.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18015A3E8(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( a1 )
  {
    sub_180008184(&v3);
    if ( (**a1)(a1, &unk_1806B76E8, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  }
  return sub_180008184(&v3);
}
