/*
 * XREFs of sub_180020610 @ 0x180020610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020670 @ 0x180020670 (sub_180020670.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

__int64 __fastcall sub_180020610(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _QWORD *a4, const void *a5, ULONG a6)
{
  __int64 v6; // rbx
  void (__fastcall *v7)(_QWORD, const void *, PWNF_TYPE_ID); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 4 )
  {
    sub_1801E4E20(retaddr, 2674LL, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  v6 = a4[14];
  if ( !v6 )
    __fastfail(7u);
  v7 = *(void (__fastcall **)(_QWORD, const void *, PWNF_TYPE_ID))(*(_QWORD *)v6 + 16LL);
  if ( (char *)v7 == (char *)sub_180020670 )
    sub_180020670(a4[14], a5, a3);
  else
    v7(a4[14], a5, a3);
  return 0LL;
}
