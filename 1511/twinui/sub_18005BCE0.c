/*
 * XREFs of sub_18005BCE0 @ 0x18005BCE0
 * Callers:
 *     sub_18005B950 @ 0x18005B950 (sub_18005B950.c)
 *     sub_1800D8068 @ 0x1800D8068 (sub_1800D8068.c)
 *     sub_1800FFD54 @ 0x1800FFD54 (sub_1800FFD54.c)
 *     sub_180123DB8 @ 0x180123DB8 (sub_180123DB8.c)
 *     sub_1801245EC @ 0x1801245EC (sub_1801245EC.c)
 *     sub_18013B7CC @ 0x18013B7CC (sub_18013B7CC.c)
 *     sub_18015C5C0 @ 0x18015C5C0 (sub_18015C5C0.c)
 *     sub_180165C50 @ 0x180165C50 (sub_180165C50.c)
 *     sub_18016CEC0 @ 0x18016CEC0 (sub_18016CEC0.c)
 *     sub_18016FF50 @ 0x18016FF50 (sub_18016FF50.c)
 *     sub_1801E4388 @ 0x1801E4388 (sub_1801E4388.c)
 *     sub_1803C8A20 @ 0x1803C8A20 (sub_1803C8A20.c)
 *     sub_1803CA75C @ 0x1803CA75C (sub_1803CA75C.c)
 *     sub_1803CBA10 @ 0x1803CBA10 (sub_1803CBA10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005BCE0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 84));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
