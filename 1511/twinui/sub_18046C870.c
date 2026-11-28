/*
 * XREFs of sub_18046C870 @ 0x18046C870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180470340 @ 0x180470340 (sub_180470340.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046C870(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 - 24;
  sub_180470340(a1 - 24, 1LL, a2);
  v5 = 0LL;
  sub_180008184(&v5);
  if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))(a1 & -(__int64)(v3 != 0)))(
         a1 & -(__int64)(v3 != 0),
         dword_1806CA3F8,
         &v5) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  sub_180008184(&v5);
  return 0LL;
}
