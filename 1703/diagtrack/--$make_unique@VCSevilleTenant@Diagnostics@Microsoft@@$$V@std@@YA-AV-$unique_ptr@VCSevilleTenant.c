/*
 * XREFs of ??$make_unique@VCSevilleTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSevilleTenant@Diagnostics@Microsoft@@U?$default_delete@VCSevilleTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007779C
 * Callers:
 *     ??0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DA04 (--0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064 (--0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSevilleTenant **__fastcall std::make_unique<Microsoft::Diagnostics::CSevilleTenant,>(
        Microsoft::Diagnostics::CSevilleTenant **a1)
{
  Microsoft::Diagnostics::CSevilleTenant *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSevilleTenant *)operator new(0x268uLL);
  *a1 = Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant(v3);
  return a1;
}
