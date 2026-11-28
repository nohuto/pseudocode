/*
 * XREFs of ??1ParsedAppLaunchUri@@QEAA@XZ @ 0x1801FAC7C
 * Callers:
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$3 @ 0x1801FB233 (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$3.c)
 *     _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x1801FCD33 (_ParseAppLaunchUriFromString_--_1_--dtor$4.c)
 *     _ParsedAppLaunchUri::ParseFromUri_::_1_::dtor$5 @ 0x1801FD177 (_ParsedAppLaunchUri--ParseFromUri_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall ParsedAppLaunchUri::~ParsedAppLaunchUri(ParsedAppLaunchUri *this)
{
  std::wstring::_Tidy(&this->m_arguments, 1, 0LL);
  std::wstring::_Tidy(&this->m_executable, 1, 0LL);
  std::wstring::_Tidy(&this->m_aumid, 1, 0LL);
}
