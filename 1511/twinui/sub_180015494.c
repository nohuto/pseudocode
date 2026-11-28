/*
 * XREFs of sub_180015494 @ 0x180015494
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180013210 @ 0x180013210 (sub_180013210.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180015494(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax
  bool v4; // si

  v2 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 192) + 64LL);
  if ( v2 == sub_180013210 )
    result = sub_180013210(*(_QWORD *)(a1 + 192));
  else
    result = v2(*(_QWORD *)(a1 + 192));
  v4 = 0;
  if ( !(_DWORD)result )
  {
    if ( !*(_BYTE *)(a1 + 186) )
      return result;
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 48LL))(*(_QWORD *)(a1 + 320));
LABEL_10:
    *(_BYTE *)(a1 + 186) = v4;
    return result;
  }
  if ( !*(_BYTE *)(a1 + 186) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 40LL))(*(_QWORD *)(a1 + 320));
    v4 = (int)result >= 0;
    goto LABEL_10;
  }
  return result;
}
