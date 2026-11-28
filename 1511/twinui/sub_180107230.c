/*
 * XREFs of sub_180107230 @ 0x180107230
 * Callers:
 *     sub_18013465C @ 0x18013465C (sub_18013465C.c)
 *     sub_18016E6C0 @ 0x18016E6C0 (sub_18016E6C0.c)
 *     sub_18016E6D0 @ 0x18016E6D0 (sub_18016E6D0.c)
 *     sub_18016E6E0 @ 0x18016E6E0 (sub_18016E6E0.c)
 *     sub_18016E6F0 @ 0x18016E6F0 (sub_18016E6F0.c)
 *     sub_18016E700 @ 0x18016E700 (sub_18016E700.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107230(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 112);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 112), v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 48) + 64LL))(a1 + 48, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
