/*
 * XREFs of sub_18004B09C @ 0x18004B09C
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B09C(__int64 a1)
{
  unsigned int v2; // edi

  v2 = 68;
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1) & 0x20000) != 0 )
  {
    return 70;
  }
  else if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1) & 0x1000000) != 0 )
  {
    return 34;
  }
  return v2;
}
