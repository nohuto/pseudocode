/*
 * XREFs of sub_18046CE00 @ 0x18046CE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046D2A0 @ 0x18046D2A0 (sub_18046D2A0.c)
 */

HRESULT __fastcall sub_18046CE00(__int64 a1)
{
  HRESULT result; // eax

  if ( !*(_QWORD *)(a1 + 280) )
    return -2147467259;
  result = sub_18046D2A0(a1 - 528, 0LL);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 32LL))(*(_QWORD *)(a1 + 280));
    if ( result >= 0 )
      return IUnknown_SetSite(*(IUnknown **)(a1 + 280), 0LL);
  }
  return result;
}
