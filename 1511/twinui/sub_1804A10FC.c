/*
 * XREFs of sub_1804A10FC @ 0x1804A10FC
 * Callers:
 *     sub_1804A0380 @ 0x1804A0380 (sub_1804A0380.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A10FC(__int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 97) = *(_BYTE *)(a1 + 97) == 0;
  result = sub_18013FA3C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid");
  if ( (int)result >= 0 )
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64));
  if ( *(_BYTE *)(a1 + 97) )
    return WinSqmIncrementDWORD(0LL, 8464LL, 1LL);
  return result;
}
