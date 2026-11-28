/*
 * XREFs of ??$make_unique@VCComposedOrInspector@Diagnostics@Microsoft@@_N@std@@YA?AV?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x180136280
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x18013A408 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CComposedOrInspector,bool>(_QWORD *a1, char *a2)
{
  char v4; // dl
  _QWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x28uLL);
  v4 = *a2;
  *v6 = &Microsoft::Diagnostics::CComposedOrInspector::`vftable';
  v6[1] = 0LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  *((_BYTE *)v6 + 32) = v4;
  *a1 = v6;
  return a1;
}
