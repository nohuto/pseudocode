/*
 * XREFs of sub_180049CC4 @ 0x180049CC4
 * Callers:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 * Callees:
 *     sub_180049D34 @ 0x180049D34 (sub_180049D34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

BOOL __fastcall sub_180049CC4(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(sub_180049D34() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
