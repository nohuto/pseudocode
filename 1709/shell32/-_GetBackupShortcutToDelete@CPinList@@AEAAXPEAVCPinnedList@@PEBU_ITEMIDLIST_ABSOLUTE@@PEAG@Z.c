/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803F1794
 * Callers:
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801109C0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180111D40 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1803EF410 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetPathFromIDListW @ 0x180042D40 (SHGetPathFromIDListW.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DFBBC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180111AA0 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EF6B8 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x1803F0594 (-SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rax
  __int64 v7; // rcx
  LPWSTR *v8; // rbx
  int IsTombstoneLink; // eax
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 96LL))(a2, v10, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
    v8 = v6;
    if ( v6 )
      *v6 = 0LL;
    else
      v8 = 0LL;
    if ( v8 )
    {
      if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v7) )
      {
        if ( CBackupLocationManager::SetBackupSubDirectory(v8, v10) < 0 )
          goto LABEL_14;
        if ( !(unsigned int)CBackupLocationManager::IsBackupLink((PCWSTR *)v8, a3) )
        {
LABEL_13:
          SHGetPathFromIDListW(a3, a4);
          goto LABEL_14;
        }
        IsTombstoneLink = CBackupLocationManager::IsTombstoneLink((char **)v8, a3);
      }
      else
      {
        if ( CBackupLocationManager::SetBackupSubDirectory(v8, v10) < 0 )
          goto LABEL_14;
        IsTombstoneLink = CBackupLocationManager::IsBackupLink((PCWSTR *)v8, a3);
      }
      if ( !IsTombstoneLink )
        goto LABEL_13;
LABEL_14:
      CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v8);
    }
  }
}
