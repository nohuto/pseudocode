/*
 * XREFs of sub_1800BD7E0 @ 0x1800BD7E0
 * Callers:
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_18008BE40 @ 0x18008BE40 (sub_18008BE40.c)
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BCE20 @ 0x1800BCE20 (sub_1800BCE20.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     sub_180126A68 @ 0x180126A68 (sub_180126A68.c)
 *     sub_180126A8C @ 0x180126A8C (sub_180126A8C.c)
 *     sub_18016FB70 @ 0x18016FB70 (sub_18016FB70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD7E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
