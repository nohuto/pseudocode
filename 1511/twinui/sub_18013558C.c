/*
 * XREFs of sub_18013558C @ 0x18013558C
 * Callers:
 *     sub_18000F4DC @ 0x18000F4DC (sub_18000F4DC.c)
 *     sub_1800A2E30 @ 0x1800A2E30 (sub_1800A2E30.c)
 *     sub_18010DC8C @ 0x18010DC8C (sub_18010DC8C.c)
 *     sub_18010E1F0 @ 0x18010E1F0 (sub_18010E1F0.c)
 *     sub_1801187F0 @ 0x1801187F0 (sub_1801187F0.c)
 *     sub_180118D70 @ 0x180118D70 (sub_180118D70.c)
 *     sub_1801190D4 @ 0x1801190D4 (sub_1801190D4.c)
 *     sub_18011944C @ 0x18011944C (sub_18011944C.c)
 *     sub_180119C54 @ 0x180119C54 (sub_180119C54.c)
 *     sub_180119FE8 @ 0x180119FE8 (sub_180119FE8.c)
 * Callees:
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_18013558C(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_1801355FC() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
