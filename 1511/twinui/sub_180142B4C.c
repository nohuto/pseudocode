/*
 * XREFs of sub_180142B4C @ 0x180142B4C
 * Callers:
 *     sub_18000F950 @ 0x18000F950 (sub_18000F950.c)
 *     sub_18000FA8C @ 0x18000FA8C (sub_18000FA8C.c)
 *     sub_18003AD5C @ 0x18003AD5C (sub_18003AD5C.c)
 *     sub_18003B110 @ 0x18003B110 (sub_18003B110.c)
 *     sub_1800A9F54 @ 0x1800A9F54 (sub_1800A9F54.c)
 *     sub_1801010EC @ 0x1801010EC (sub_1801010EC.c)
 *     sub_18028C680 @ 0x18028C680 (sub_18028C680.c)
 * Callees:
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_180142B4C(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_180142BBC() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
