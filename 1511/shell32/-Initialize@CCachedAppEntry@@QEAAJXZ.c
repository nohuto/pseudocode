/*
 * XREFs of ?Initialize@CCachedAppEntry@@QEAAJXZ @ 0x1805A1768
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1805A1B5C (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805A2054 (-_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CCachedAppEntry::Initialize(CCachedAppEntry *this)
{
  const ITEMIDLIST *ShortcutPidl; // rax
  ITEMIDLIST *v3; // rbx
  int UInt32; // edi
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v9[2]; // [rsp+30h] [rbp-248h] BYREF
  _WORD v10[264]; // [rsp+40h] [rbp-238h] BYREF

  ShortcutPidl = (const ITEMIDLIST *)CCachedAppEntry::_GetShortcutPidl(this, 0);
  v3 = (ITEMIDLIST *)ShortcutPidl;
  if ( ShortcutPidl )
  {
    UInt32 = SHGetNameAndFlagsW(ShortcutPidl, 0x8000u, v10, 260, 0LL);
    if ( UInt32 >= 0 )
    {
      UInt32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)this + 16,
                 (__int64)v10,
                 0xFFFFFFFFFFFFFFFFuLL);
      if ( UInt32 >= 0 )
      {
        v9[0] = 0LL;
        v5 = (__int64 *)*((_QWORD *)this + 23);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v9);
        v6 = *v5;
        v7 = (*(__int64 (__fastcall **)(CCachedAppEntry *))(*(_QWORD *)this + 24LL))(this);
        UInt32 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v6 + 24))(
                   v5,
                   v7,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   v9);
        if ( UInt32 >= 0 )
          UInt32 = IPropertyStore_GetUInt32(v9[0], (__int64)&PKEY_Launcher_AppState, (ULONG *)this + 48);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v9);
      }
    }
  }
  else
  {
    UInt32 = -2147024882;
  }
  CoTaskMemFree(v3);
  return (unsigned int)UInt32;
}
