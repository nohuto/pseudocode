/*
 * XREFs of sub_18005E914 @ 0x18005E914
 * Callers:
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_18004975C @ 0x18004975C (sub_18004975C.c)
 *     sub_180057BBC @ 0x180057BBC (sub_180057BBC.c)
 *     sub_18005E7E8 @ 0x18005E7E8 (sub_18005E7E8.c)
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9EA8 @ 0x1800D9EA8 (sub_1800D9EA8.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_180137EBC @ 0x180137EBC (sub_180137EBC.c)
 *     sub_180138004 @ 0x180138004 (sub_180138004.c)
 *     sub_18013BABC @ 0x18013BABC (sub_18013BABC.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     sub_1801E992C @ 0x1801E992C (sub_1801E992C.c)
 *     sub_18048BAB4 @ 0x18048BAB4 (sub_18048BAB4.c)
 *     sub_18059B2C8 @ 0x18059B2C8 (sub_18059B2C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005E914(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  *a1 = a2;
  return result;
}
