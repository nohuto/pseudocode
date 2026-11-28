/*
 * XREFs of ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FEBBC
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803FA7C0 (-GetShortcutPath@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FECE4 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x1803FF140 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_GetPathToCommit(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int ShortcutPath; // ebx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]

  *a3 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v9);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, &v9);
  }
  ShortcutPath = v6;
  if ( v6 >= 0 )
    ShortcutPath = _GetShortcutPath(*(_QWORD *)(a1 + 80), v9, a1 + 48, a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return ShortcutPath;
}
