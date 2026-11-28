/*
 * XREFs of ??$make_unique@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VAadObjectIdUserIdentity@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180182CCC
 * Callers:
 *     ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@W4UserIdentityType@23@@Z @ 0x180182E5C (-Create@IUserIdentity@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIUserIdentity@Diagnostics@Micros.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x180185184 (--0WebAccountUserIdentity@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::WebAccountUserIdentity **__fastcall std::make_unique<Microsoft::Diagnostics::AadObjectIdUserIdentity,,void>(
        Microsoft::Diagnostics::WebAccountUserIdentity **a1)
{
  Microsoft::Diagnostics::WebAccountUserIdentity *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::WebAccountUserIdentity *)operator new(0x20uLL);
  Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity(v3, L"organizations");
  *(_QWORD *)v3 = &Microsoft::Diagnostics::AadObjectIdUserIdentity::`vftable';
  *a1 = v3;
  return a1;
}
