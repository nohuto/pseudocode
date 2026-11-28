/*
 * XREFs of sub_18058DE54 @ 0x18058DE54
 * Callers:
 *     sub_18058D6C8 @ 0x18058D6C8 (sub_18058D6C8.c)
 *     sub_18058D788 @ 0x18058D788 (sub_18058D788.c)
 *     sub_18058D848 @ 0x18058D848 (sub_18058D848.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058E7D0 @ 0x18058E7D0 (sub_18058E7D0.c)
 */

BOOL __fastcall sub_18058DE54(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_18058E7D0() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
