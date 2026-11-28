/*
 * XREFs of sub_1801E5900 @ 0x1801E5900
 * Callers:
 *     sub_1801E5530 @ 0x1801E5530 (sub_1801E5530.c)
 *     sub_1801E55F0 @ 0x1801E55F0 (sub_1801E55F0.c)
 *     sub_1801E56B0 @ 0x1801E56B0 (sub_1801E56B0.c)
 *     sub_1801E5770 @ 0x1801E5770 (sub_1801E5770.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E6014 @ 0x1801E6014 (sub_1801E6014.c)
 */

BOOL __fastcall sub_1801E5900(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_1801E6014() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
