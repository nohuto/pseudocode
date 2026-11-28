/*
 * XREFs of sub_180430120 @ 0x180430120
 * Callers:
 *     sub_18042BB80 @ 0x18042BB80 (sub_18042BB80.c)
 *     sub_18042BC40 @ 0x18042BC40 (sub_18042BC40.c)
 *     sub_18043CEB4 @ 0x18043CEB4 (sub_18043CEB4.c)
 *     sub_18043CF74 @ 0x18043CF74 (sub_18043CF74.c)
 *     sub_18043D044 @ 0x18043D044 (sub_18043D044.c)
 *     sub_18044364C @ 0x18044364C (sub_18044364C.c)
 *     sub_180445A24 @ 0x180445A24 (sub_180445A24.c)
 *     sub_180478F24 @ 0x180478F24 (sub_180478F24.c)
 *     sub_18048750C @ 0x18048750C (sub_18048750C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180434534 @ 0x180434534 (sub_180434534.c)
 */

BOOL __fastcall sub_180430120(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_180434534() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
