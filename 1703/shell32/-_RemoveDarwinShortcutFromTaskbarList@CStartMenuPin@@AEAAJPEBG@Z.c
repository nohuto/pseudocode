/*
 * XREFs of ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x1802B7E40
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B7B90 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803EF594 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveDarwinShortcutFromTaskbarList(CStartMenuPin *this, const unsigned __int16 *a2)
{
  HRESULT Instance; // ebx
  struct IPinnedList *v5; // [rsp+30h] [rbp-18h] BYREF

  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_446bc432_57e9_4b72_8ef1_af27113dcf9c, (LPVOID *)&v5);
  if ( Instance >= 0 )
  {
    Instance = CPinnedList::s_RemoveDarwinShortcut(v5, a2);
    if ( Instance == -2147023728 )
      Instance = 1;
    (*(void (**)(void))(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)Instance;
}
