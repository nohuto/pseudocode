/*
 * XREFs of sub_1805A21E4 @ 0x1805A21E4
 * Callers:
 *     sub_1802EDE40 @ 0x1802EDE40 (sub_1802EDE40.c)
 *     sub_1802F5B60 @ 0x1802F5B60 (sub_1802F5B60.c)
 *     sub_180379C20 @ 0x180379C20 (sub_180379C20.c)
 *     sub_18037C6C0 @ 0x18037C6C0 (sub_18037C6C0.c)
 *     sub_1805AC268 @ 0x1805AC268 (sub_1805AC268.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A21E4(unsigned int a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( a2 )
  {
    sub_180008184(&v5);
    if ( (**a2)(a2, dword_1806B76E8, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a1);
  }
  return sub_180008184(&v5);
}
