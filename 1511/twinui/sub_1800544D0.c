/*
 * XREFs of sub_1800544D0 @ 0x1800544D0
 * Callers:
 *     sub_180054FF0 @ 0x180054FF0 (sub_180054FF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800544D0(__int64 a1)
{
  __int64 v2; // rdi

  if ( !*(_BYTE *)(a1 + 66) )
  {
    v2 = *(_QWORD *)(a1 + 120);
    *(_BYTE *)(a1 + 66) = 1;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(
      v2,
      *(unsigned int *)(a1 + 96),
      *(_QWORD *)(a1 + 144));
    SetEvent(*(HANDLE *)(a1 + 128));
  }
  return 0LL;
}
