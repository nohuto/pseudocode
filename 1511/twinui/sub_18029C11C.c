/*
 * XREFs of sub_18029C11C @ 0x18029C11C
 * Callers:
 *     sub_18029A248 @ 0x18029A248 (sub_18029A248.c)
 *     sub_18029A308 @ 0x18029A308 (sub_18029A308.c)
 *     sub_18029A3C8 @ 0x18029A3C8 (sub_18029A3C8.c)
 *     sub_18029A488 @ 0x18029A488 (sub_18029A488.c)
 *     sub_18029A548 @ 0x18029A548 (sub_18029A548.c)
 *     sub_18029A608 @ 0x18029A608 (sub_18029A608.c)
 *     sub_18029A6C8 @ 0x18029A6C8 (sub_18029A6C8.c)
 *     sub_18029A788 @ 0x18029A788 (sub_18029A788.c)
 *     sub_18029A848 @ 0x18029A848 (sub_18029A848.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029DB84 @ 0x18029DB84 (sub_18029DB84.c)
 */

BOOL __fastcall sub_18029C11C(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_18029DB84() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
