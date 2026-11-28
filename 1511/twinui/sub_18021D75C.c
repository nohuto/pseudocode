/*
 * XREFs of sub_18021D75C @ 0x18021D75C
 * Callers:
 *     sub_18021D070 @ 0x18021D070 (sub_18021D070.c)
 *     sub_18021D140 @ 0x18021D140 (sub_18021D140.c)
 *     sub_18021D210 @ 0x18021D210 (sub_18021D210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021E2F0 @ 0x18021E2F0 (sub_18021E2F0.c)
 */

BOOL __fastcall sub_18021D75C(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_18021E2F0() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
