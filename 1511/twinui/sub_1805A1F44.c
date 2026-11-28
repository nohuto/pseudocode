/*
 * XREFs of sub_1805A1F44 @ 0x1805A1F44
 * Callers:
 *     sub_1805A18B0 @ 0x1805A18B0 (sub_1805A18B0.c)
 *     sub_1805A1AA0 @ 0x1805A1AA0 (sub_1805A1AA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

signed __int32 __fastcall sub_1805A1F44(__int64 a1)
{
  signed __int32 result; // eax
  __int64 v3; // rsi

  result = _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
  if ( result == 1 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 64LL))(*(_QWORD *)(a1 + 40), 0LL);
    return SetEvent(*(HANDLE *)(a1 + 56));
  }
  return result;
}
