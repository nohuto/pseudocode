/*
 * XREFs of sub_1800CB488 @ 0x1800CB488
 * Callers:
 *     sub_1800CB348 @ 0x1800CB348 (sub_1800CB348.c)
 *     sub_1803E05A8 @ 0x1803E05A8 (sub_1803E05A8.c)
 *     sub_1803E0668 @ 0x1803E0668 (sub_1803E0668.c)
 *     sub_1803E0728 @ 0x1803E0728 (sub_1803E0728.c)
 *     sub_1803E07E8 @ 0x1803E07E8 (sub_1803E07E8.c)
 *     sub_1803E08A8 @ 0x1803E08A8 (sub_1803E08A8.c)
 *     sub_1803E0968 @ 0x1803E0968 (sub_1803E0968.c)
 * Callees:
 *     sub_1800CB4F8 @ 0x1800CB4F8 (sub_1800CB4F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_1800CB488(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_1800CB4F8() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
