/*
 * XREFs of SHRemoveLocalizedName @ 0x1801FBB60
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x1803ECF10 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FA740 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHRemoveLocalizedName(PCWSTR pszPath)
{
  const struct _GUID *v2; // rdx
  HRESULT v3; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHCoInitialize();
  LocalizableItemFromPath = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v2, &v6);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 48LL))(v6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v6);
  }
  if ( !v3 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
