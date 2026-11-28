/*
 * XREFs of sub_18010A950 @ 0x18010A950
 * Callers:
 *     sub_18013BBA4 @ 0x18013BBA4 (sub_18013BBA4.c)
 *     sub_18016CA00 @ 0x18016CA00 (sub_18016CA00.c)
 *     sub_18016CA10 @ 0x18016CA10 (sub_18016CA10.c)
 *     sub_18016CA20 @ 0x18016CA20 (sub_18016CA20.c)
 *     sub_18016CA30 @ 0x18016CA30 (sub_18016CA30.c)
 *     sub_18016CA40 @ 0x18016CA40 (sub_18016CA40.c)
 *     sub_18016CA50 @ 0x18016CA50 (sub_18016CA50.c)
 *     sub_18016CA60 @ 0x18016CA60 (sub_18016CA60.c)
 *     sub_18016CA70 @ 0x18016CA70 (sub_18016CA70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A950(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
