/*
 * XREFs of ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180534DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180534C70 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180539318 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180539464 (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 */

__int64 __fastcall CFolderItem::get_GetLink(CFolderItem *this, struct IUnknown **a2)
{
  __int64 result; // rax
  struct IDispatch **v5; // rdx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    result = CShortcut_CreateIDispatch(
               *(HWND *)(*((_QWORD *)this + 11) + 144LL),
               *(struct IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
               *((const struct _ITEMID_CHILD **)this + 12),
               v5);
    if ( (int)result >= 0 )
    {
      if ( *((_DWORD *)this + 6) )
        return MakeSafeForScripting(a2);
    }
  }
  return result;
}
