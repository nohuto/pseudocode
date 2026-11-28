/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18047B880
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180479F18 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800931D0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1801081C0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478FF8 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rax
  LPWSTR *v7; // rbx
  WCHAR psz[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
    v7 = v6;
    if ( v6 )
      *v6 = 0LL;
    else
      v7 = 0LL;
    if ( v7 )
    {
      if ( SHStrDupW(psz, v7) >= 0 && !(unsigned int)CBackupLocationManager::IsBackupLink((PCWSTR *)v7, a3) )
        SHGetPathFromIDListEx(a3, a4, 0x104u, 2);
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v7);
    }
  }
}
