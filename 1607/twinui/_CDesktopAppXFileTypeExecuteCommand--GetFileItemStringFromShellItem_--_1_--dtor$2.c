/*
 * XREFs of _CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem_::_1_::dtor$2 @ 0x1802C3C2B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x180272FFC (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 */

void __fastcall CDesktopAppXFileTypeExecuteCommand::GetFileItemStringFromShellItem_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<std::wstring,int>::~pair<std::wstring,int>(*(_QWORD **)(a2 + 56));
  }
}
