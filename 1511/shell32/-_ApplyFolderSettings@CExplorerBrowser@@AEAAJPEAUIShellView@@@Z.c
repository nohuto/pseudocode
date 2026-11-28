/*
 * XREFs of ?_ApplyFolderSettings@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1803C05B8
 * Callers:
 *     ?SetFolderSettings@CExplorerBrowser@@UEAAJPEBUFOLDERSETTINGS@@@Z @ 0x1803C0460 (-SetFolderSettings@CExplorerBrowser@@UEAAJPEBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x18012E0A0 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_ApplyFolderSettings(CExplorerBrowser *this, struct IShellView *a2)
{
  int v4; // ebp
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  struct FOLDERSETTINGS v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &v6) >= 0 )
    {
      v8.ViewMode = 0;
      v8.fFlags = 0;
      if ( !(unsigned int)CExplorerBrowser::_DetermineViewMode(this, 0LL, &v8) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *((unsigned int *)this + 148));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v4 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v7);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 192LL))(
        v7,
        0xFFFFFFFFLL,
        *((unsigned int *)this + 149));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v4;
}
