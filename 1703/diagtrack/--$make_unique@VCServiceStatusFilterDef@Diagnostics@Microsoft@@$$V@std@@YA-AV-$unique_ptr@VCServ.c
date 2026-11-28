/*
 * XREFs of ??$make_unique@VCServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCServiceStatusFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013547C
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CServiceStatusFilterDef,>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x50uLL);
  v3[3] = 0LL;
  v3[4] = 7LL;
  *((_WORD *)v3 + 4) = 0;
  *v3 = &Microsoft::Diagnostics::CServiceStatusFilterDef::`vftable';
  v3[7] = 0LL;
  v3[8] = 7LL;
  *((_WORD *)v3 + 20) = 0;
  *((_WORD *)v3 + 36) = 0;
  *a1 = v3;
  return a1;
}
