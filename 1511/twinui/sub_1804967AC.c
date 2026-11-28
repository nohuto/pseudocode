/*
 * XREFs of sub_1804967AC @ 0x1804967AC
 * Callers:
 *     sub_180494FE8 @ 0x180494FE8 (sub_180494FE8.c)
 *     sub_1804950A8 @ 0x1804950A8 (sub_1804950A8.c)
 *     sub_180495168 @ 0x180495168 (sub_180495168.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180497F08 @ 0x180497F08 (sub_180497F08.c)
 */

BOOL __fastcall sub_1804967AC(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_180497F08() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
