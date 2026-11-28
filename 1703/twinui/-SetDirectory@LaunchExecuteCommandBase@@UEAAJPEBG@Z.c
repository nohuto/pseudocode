/*
 * XREFs of ?SetDirectory@LaunchExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801D7700
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetDirectory(LaunchExecuteCommandBase *this, wchar_t *directory)
{
  std::wstring::assign((std::wstring *)&this->m_verb, directory);
  return 0LL;
}
