/*
 * XREFs of ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x1800B7E88
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B7840 (-Close@-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(__int64 a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::Close(a1);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;S-1-5-80-2620808479-2171380039-319"
           "1355562-2070425692-3097948119)(A;;GA;;;BA)S-1-5-80-1523878533-411328482-2798077809-3098663872-2604013308",
          1u,
          (PSECURITY_DESCRIPTOR *)(a1 + 8),
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16D1,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      v2);
    __debugbreak();
  }
  return a1;
}
