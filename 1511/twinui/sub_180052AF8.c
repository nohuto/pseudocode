/*
 * XREFs of sub_180052AF8 @ 0x180052AF8
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180120540 @ 0x180120540 (sub_180120540.c)
 * Callees:
 *     sub_180052300 @ 0x180052300 (sub_180052300.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180052AF8(volatile signed __int32 *a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v2)(__int64); // rdi

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 3, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v2 == sub_180052300 )
      return sub_180052300((__int64)a1);
    else
      return v2((__int64)a1);
  }
  return result;
}
