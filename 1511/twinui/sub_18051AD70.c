/*
 * XREFs of sub_18051AD70 @ 0x18051AD70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

__int64 __fastcall sub_18051AD70(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _QWORD *a4, const void *a5, ULONG a6)
{
  __int64 v6; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 12 )
  {
    sub_1801E4E20((int)retaddr, 2674, (int)"internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  v6 = a4[14];
  if ( !v6 )
    __fastfail(7u);
  (*(void (__fastcall **)(_QWORD, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL))(a4[14], a5, a3);
  return 0LL;
}
