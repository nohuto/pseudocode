/*
 * XREFs of ??$make_unique@VCDatabase@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCDatabase@Diagnostics@Microsoft@@U?$default_delete@VCDatabase@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004F1F8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180016110 (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CDatabase,>(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int RegistryKey; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = operator new(8uLL);
  *v2 = 0LL;
  RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey(
                  v3,
                  (const WCHAR *)L"%DiagtrackRegistryRoot%\\Scenarios",
                  (__int64)v2,
                  0LL);
  if ( RegistryKey < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      26LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)RegistryKey);
    JUMPOUT(0x18007B15CLL);
  }
  *a1 = v2;
  return a1;
}
