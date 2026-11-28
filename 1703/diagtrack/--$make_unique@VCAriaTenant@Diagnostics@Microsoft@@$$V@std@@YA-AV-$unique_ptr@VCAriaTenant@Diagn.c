/*
 * XREFs of ??$make_unique@VCAriaTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAriaTenant@Diagnostics@Microsoft@@U?$default_delete@VCAriaTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007775C
 * Callers:
 *     ??0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DA04 (--0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4 (--0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAriaTenant **__fastcall std::make_unique<Microsoft::Diagnostics::CAriaTenant,>(
        Microsoft::Diagnostics::CAriaTenant **a1)
{
  Microsoft::Diagnostics::CAriaTenant *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CAriaTenant *)operator new(0x1D8uLL);
  *a1 = Microsoft::Diagnostics::CAriaTenant::CAriaTenant(v3);
  return a1;
}
