/*
 * XREFs of ?SetKnownByStore@CPackageInformation@@UEAAJH@Z @ 0x1803FC980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 */

__int64 __fastcall CPackageInformation::SetKnownByStore(CPackageInformation *this, __int64 a2, __int64 a3, int a4)
{
  int v4; // r12d
  unsigned int v7; // r14d
  int i; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 *v11; // rdi
  ULONG v12; // eax
  __int64 *v13; // [rsp+20h] [rbp-50h] BYREF
  __int16 v14; // [rsp+28h] [rbp-48h] BYREF
  ULONG v15; // [rsp+30h] [rbp-40h]
  ULONG v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  if ( AreImmersiveShortcutsDisabled((__int64)this, a2, a3, a4) )
    return 0LL;
  v7 = 0;
  for ( i = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)this + 64LL))(this, &v19);
        i >= 0;
        ++v7 )
  {
    if ( v7 >= v19 )
      break;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    i = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, _QWORD **))(*(_QWORD *)this + 72LL))(
          this,
          v7,
          &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
          &v18);
    if ( i >= 0 )
    {
      v9 = v18;
      v17 = 0LL;
      v13 = &v17;
      v10 = *v18;
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *(&v13);
      i = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(v10 + 24))(v9, v11);
      if ( i >= 0 )
      {
        i = IPropertyStore_GetUInt32(v17, (__int64)&PKEY_Tile_Flags, &v16);
        if ( i >= 0 )
        {
          if ( v4 )
            v12 = v16 | 0x100;
          else
            v12 = v16 & 0xFFFFFEFF;
          v16 = v12;
          v15 = v12;
          v14 = 19;
          i = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                &PKEY_Tile_Flags,
                &v14);
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
  }
  return (unsigned int)i;
}
