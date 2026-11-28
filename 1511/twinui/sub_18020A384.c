/*
 * XREFs of sub_18020A384 @ 0x18020A384
 * Callers:
 *     sub_18020E7EC @ 0x18020E7EC (sub_18020E7EC.c)
 *     sub_18020FEF1 @ 0x18020FEF1 (sub_18020FEF1.c)
 *     sub_18021082C @ 0x18021082C (sub_18021082C.c)
 *     sub_180210838 @ 0x180210838 (sub_180210838.c)
 *     sub_1802C39CC @ 0x1802C39CC (sub_1802C39CC.c)
 *     sub_1802C5401 @ 0x1802C5401 (sub_1802C5401.c)
 *     sub_1802C699C @ 0x1802C699C (sub_1802C699C.c)
 *     sub_1802C69A8 @ 0x1802C69A8 (sub_1802C69A8.c)
 *     sub_18041B884 @ 0x18041B884 (sub_18041B884.c)
 *     sub_18041FC4C @ 0x18041FC4C (sub_18041FC4C.c)
 *     sub_18041FC58 @ 0x18041FC58 (sub_18041FC58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 */

__int64 __fastcall sub_18020A384(_QWORD *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = sub_1802AC0F8(*a1);
  }
  else if ( *a1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  }
  *a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  return result;
}
