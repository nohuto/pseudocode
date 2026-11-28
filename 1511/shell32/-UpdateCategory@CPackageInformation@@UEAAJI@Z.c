/*
 * XREFs of ?UpdateCategory@CPackageInformation@@UEAAJI@Z @ 0x1803FCF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 */

__int64 __fastcall CPackageInformation::UpdateCategory(CPackageInformation *this, __int64 a2, __int64 a3, int a4)
{
  int v4; // r12d
  unsigned int v7; // r14d
  int i; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 *v11; // rdi
  int v12; // eax
  __int64 *v13; // [rsp+20h] [rbp-60h] BYREF
  __int16 v14; // [rsp+28h] [rbp-58h] BYREF
  int v15; // [rsp+30h] [rbp-50h]
  _QWORD *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-30h] BYREF
  PWSTR v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]

  v4 = a2;
  if ( AreImmersiveShortcutsDisabled((__int64)this, a2, a3, a4) )
    return 0LL;
  v7 = 0;
  for ( i = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)this + 64LL))(this, &v18);
        i >= 0;
        ++v7 )
  {
    if ( v7 >= v18 )
      break;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
    i = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, _QWORD **))(*(_QWORD *)this + 72LL))(
          this,
          v7,
          &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
          &v16);
    if ( i >= 0 )
    {
      v9 = v16;
      v17 = 0LL;
      v13 = &v17;
      v10 = *v16;
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *(&v13);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(v10 + 24))(v9, v11);
      v19 = 0LL;
      i = v12;
      v20 = 0LL;
      v21 = 0LL;
      if ( v12 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        if ( (int)IPropertyStore_GetString(v17, (__int64)&PKEY_AppUserModel_ParentID, &v19) < 0 )
        {
          v14 = 19;
          v15 = v4;
          i = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                &PKEY_Launcher_WinStoreCategoryId,
                &v14);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  }
  return (unsigned int)i;
}
