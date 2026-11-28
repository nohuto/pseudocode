/*
 * XREFs of sub_1804A1184 @ 0x1804A1184
 * Callers:
 *     sub_1804A0380 @ 0x1804A0380 (sub_1804A0380.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A1184(__int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 99) = *(_BYTE *)(a1 + 99) == 0;
  result = sub_18013FA3C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid");
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64));
  return result;
}
