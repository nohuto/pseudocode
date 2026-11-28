/*
 * XREFs of sub_18044E850 @ 0x18044E850
 * Callers:
 *     sub_18016AD40 @ 0x18016AD40 (sub_18016AD40.c)
 *     sub_18016AD50 @ 0x18016AD50 (sub_18016AD50.c)
 *     sub_18016AD60 @ 0x18016AD60 (sub_18016AD60.c)
 *     sub_18016AD70 @ 0x18016AD70 (sub_18016AD70.c)
 *     sub_18016AD80 @ 0x18016AD80 (sub_18016AD80.c)
 *     sub_18016AD90 @ 0x18016AD90 (sub_18016AD90.c)
 *     sub_18016ADA0 @ 0x18016ADA0 (sub_18016ADA0.c)
 *     sub_18016ADB0 @ 0x18016ADB0 (sub_18016ADB0.c)
 *     sub_18016ADC0 @ 0x18016ADC0 (sub_18016ADC0.c)
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 *     sub_18044D3E0 @ 0x18044D3E0 (sub_18044D3E0.c)
 *     sub_18044D87C @ 0x18044D87C (sub_18044D87C.c)
 *     sub_18044E8D0 @ 0x18044E8D0 (sub_18044E8D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044E518 @ 0x18044E518 (sub_18044E518.c)
 */

__int64 __fastcall sub_18044E850(__int64 a1)
{
  unsigned int v2; // esi

  v2 = sub_18044E518(a1);
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
