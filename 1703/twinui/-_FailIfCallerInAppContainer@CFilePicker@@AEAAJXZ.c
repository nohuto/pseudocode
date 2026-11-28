/*
 * XREFs of ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803AAAE8
 * Callers:
 *     ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x1803A9040 (-Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x1803AA120 (-SetInProcOverride@CFilePicker@@UEAAJH@Z.c)
 *     ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803AA150 (-SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803AA190 (-SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803AA1F0 (-SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1804AD508 (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CFilePicker::_FailIfCallerInAppContainer(CFilePicker *this)
{
  HRESULT v1; // edi
  void *v2; // rcx
  int v3; // ebx
  CFilePicker *fIsCallerInAppContainer; // [rsp+30h] [rbp+8h] BYREF

  fIsCallerInAppContainer = this;
  LOBYTE(fIsCallerInAppContainer) = 0;
  v1 = CoImpersonateClient();
  v2 = (void *)(v1 + 0x80000000);
  if ( (int)v2 < 0 || v1 == -2147417833 )
    v3 = 0;
  else
    v3 = v1;
  if ( v3 >= 0 )
  {
    v3 = IsRunningInAppContainer(v2, (bool *)&fIsCallerInAppContainer);
    if ( v1 >= 0 )
      CoRevertToSelf();
    if ( v3 >= 0 )
      return (_BYTE)fIsCallerInAppContainer != 0 ? 0x80070005 : 0;
  }
  return (unsigned int)v3;
}
