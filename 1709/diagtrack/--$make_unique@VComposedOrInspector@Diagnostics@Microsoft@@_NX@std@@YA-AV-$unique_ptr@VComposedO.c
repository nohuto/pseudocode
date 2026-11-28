/*
 * XREFs of ??$make_unique@VComposedOrInspector@Diagnostics@Microsoft@@_NX@std@@YA?AV?$unique_ptr@VComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VComposedOrInspector@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1801A15C8
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801A4824 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ComposedOrInspector,bool,void>(_QWORD *a1, char *a2)
{
  char v4; // dl
  _QWORD *v6; // [rsp+30h] [rbp+8h]

  v6 = operator new(0x28uLL);
  v4 = *a2;
  *v6 = &Microsoft::Diagnostics::ComposedOrInspector::`vftable';
  v6[1] = 0LL;
  v6[2] = 0LL;
  v6[3] = 0LL;
  *((_BYTE *)v6 + 32) = v4;
  *a1 = v6;
  return a1;
}
