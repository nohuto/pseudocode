/*
 * XREFs of SHChangeNotifySuspendResume @ 0x18002CED0
 * Callers:
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801EF150 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802E1CD0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F7CE0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18030355C (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180335D50 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18038E3E0 (-ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NO.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18038F5A0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804651FC (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 * Callees:
 *     ?TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18002CF80 (-TransmitSuspendResume@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x18023DBDC (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 */

__int64 __fastcall SHChangeNotifySuspendResume(int a1, _WORD *a2, int a3)
{
  unsigned int v6; // ebx
  HWND v7; // rbp
  BOOL v8; // eax
  unsigned int v9; // esi
  DWORD dwProcessId; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v7 = (HWND)SCNGetWindow(0LL);
  if ( v7 )
  {
    v8 = a1 != 0;
    v9 = v8 | 2;
    if ( !a3 )
      v9 = v8;
    GetWindowThreadProcessId(v7, &dwProcessId);
    if ( a2 && *a2 )
      return (unsigned int)TransmitSuspendResume(v7, dwProcessId, a2, v9);
    else
      return (unsigned int)SuspendResumeDesktop(v7, dwProcessId, a2, v9);
  }
  return v6;
}
