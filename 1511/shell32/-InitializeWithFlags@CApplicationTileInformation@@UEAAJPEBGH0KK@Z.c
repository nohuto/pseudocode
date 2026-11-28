/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBGH0KK@Z @ 0x1803FB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        __int16 a5,
        unsigned int a6)
{
  __int64 *v6; // r14
  HRESULT v11; // ebx
  unsigned __int16 *v12; // r15
  HRESULT v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  __int16 v20; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v21; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v22; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h]
  __int64 v24; // [rsp+48h] [rbp-18h]

  v6 = (__int64 *)((char *)this + 80);
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 30) = 3;
  v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 10);
  if ( v11 >= 0 )
  {
    v12 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v22 = 0LL;
    if ( !a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v13 = ParseAppUserModelId(a2, (char **)&v22, 0LL);
      v12 = v22;
      v11 = v13;
    }
    if ( v11 < 0 )
      goto LABEL_13;
    v21 = a2;
    v14 = *v6;
    v20 = 31;
    v11 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v14 + 48LL))(
            v14,
            &PKEY_AppUserModel_ID,
            &v20);
    if ( v11 < 0 )
      goto LABEL_13;
    v15 = *v6;
    if ( a3 )
    {
      v20 = 11;
      LOWORD(v21) = -1;
      v11 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v15 + 48LL))(
              v15,
              &PKEY_AppUserModel_IsDualMode,
              &v20);
      if ( v11 < 0 )
      {
LABEL_13:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        goto LABEL_14;
      }
      v16 = *v6;
      v20 = 31;
      v21 = a4;
      v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v16 + 48LL))(
              v16,
              &PKEY_AppUserModel_ParentID,
              &v20);
    }
    else
    {
      v21 = v12;
      v20 = 31;
      v17 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v15 + 48LL))(
              v15,
              &PKEY_AppUserModel_PackageFamilyName,
              &v20);
    }
    v11 = v17;
    if ( v17 >= 0 )
    {
      v18 = *v6;
      v20 = 19;
      LODWORD(v21) = a6;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v18 + 48LL))(
              v18,
              &PKEY_Tile_Flags,
              &v20);
      if ( v11 >= 0 )
        *((_DWORD *)this + 28) = a5 & 0xE3FF;
    }
    goto LABEL_13;
  }
LABEL_14:
  if ( v11 < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v11;
}
