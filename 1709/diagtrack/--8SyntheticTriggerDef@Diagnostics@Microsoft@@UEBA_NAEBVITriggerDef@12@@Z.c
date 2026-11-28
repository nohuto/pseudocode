/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x180138A30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v6; // r11
  unsigned __int16 *v7; // r8
  __int64 v8; // rcx

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) != v4 )
    return 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 40) == *(_BYTE *)(a2 + 40) )
  {
    v7 = (unsigned __int16 *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) >= 8uLL )
      v7 = *(unsigned __int16 **)(a2 + 8);
    v8 = a1 + 8;
    if ( *(_QWORD *)(a1 + 32) >= 8uLL )
      v8 = *(_QWORD *)(a1 + 8);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(a1 + 24), v7, *(_QWORD *)(a2 + 24)) )
      return 1;
  }
  return v6;
}
