/*
 * XREFs of sub_180370680 @ 0x180370680
 * Callers:
 *     sub_18036EEDC @ 0x18036EEDC (sub_18036EEDC.c)
 *     sub_18036F030 @ 0x18036F030 (sub_18036F030.c)
 *     sub_18036F100 @ 0x18036F100 (sub_18036F100.c)
 *     sub_18036F1E0 @ 0x18036F1E0 (sub_18036F1E0.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180370680(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( a2 )
  {
    v3 = a2 - 1;
    switch ( a2 )
    {
      case 0x1000u:
        v3 &= ~0x800u;
        break;
      case 0x2000u:
        v3 &= 0xFFFFE7FF;
        break;
      case 0x4000u:
        v3 &= 0xFFFFC7FF;
        break;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 232LL))(a1, a3 & v3);
}
