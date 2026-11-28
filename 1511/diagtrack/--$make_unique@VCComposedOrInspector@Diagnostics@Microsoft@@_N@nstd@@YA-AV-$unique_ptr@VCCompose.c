/*
 * XREFs of ??$make_unique@VCComposedOrInspector@Diagnostics@Microsoft@@_N@nstd@@YA?AV?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@$$QEA_N@Z @ 0x1800F7F18
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800FB610 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall nstd::make_unique<Microsoft::Diagnostics::CComposedOrInspector,bool>(_QWORD *a1, char *a2)
{
  _QWORD *v4; // rax
  char v5; // dl

  v4 = operator new(0x28uLL);
  if ( v4 )
  {
    v5 = *a2;
    *v4 = &Microsoft::Diagnostics::CComposedOrInspector::`vftable';
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *((_BYTE *)v4 + 32) = v5;
  }
  *a1 = v4;
  return a1;
}
