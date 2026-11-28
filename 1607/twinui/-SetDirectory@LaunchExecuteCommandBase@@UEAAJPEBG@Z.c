/*
 * XREFs of ?SetDirectory@LaunchExecuteCommandBase@@UEAAJPEBG@Z @ 0x1802DDD10
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall LaunchExecuteCommandBase::SetDirectory(LaunchExecuteCommandBase *this, const unsigned __int16 *a2)
{
  std::wstring::assign((_QWORD *)this + 9, (unsigned __int64)a2);
  return 0LL;
}
