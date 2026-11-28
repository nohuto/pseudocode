/*
 * XREFs of sub_1800C80F4 @ 0x1800C80F4
 * Callers:
 *     sub_1800C7878 @ 0x1800C7878 (sub_1800C7878.c)
 *     sub_1800C7C18 @ 0x1800C7C18 (sub_1800C7C18.c)
 *     sub_1800C7EF8 @ 0x1800C7EF8 (sub_1800C7EF8.c)
 *     sub_180147958 @ 0x180147958 (sub_180147958.c)
 *     sub_1802957AC @ 0x1802957AC (sub_1802957AC.c)
 *     sub_18029587C @ 0x18029587C (sub_18029587C.c)
 * Callees:
 *     sub_1800C8164 @ 0x1800C8164 (sub_1800C8164.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_1800C80F4(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_1800C8164() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
