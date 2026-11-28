/*
 * XREFs of ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBGH0KK@Z @ 0x18041DB30
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003A7CC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationTileInformation::InitializeWithFlags(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 *v6; // rsi
  HRESULT v11; // ebx
  unsigned __int16 *v12; // r14
  HRESULT v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 *v16; // rdx
  __int64 v17; // rcx
  __int16 v19; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int16 *v20; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+48h] [rbp-18h]

  v6 = (__int64 *)((char *)this + 80);
  *((_DWORD *)this + 29) = 1;
  *((_DWORD *)this + 30) = 3;
  v11 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 10);
  if ( v11 >= 0 )
  {
    v12 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v21 = 0LL;
    if ( !a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      v13 = ParseAppUserModelId(a2, (LPVOID *)&v21, 0LL);
      v12 = v21;
      v11 = v13;
    }
    if ( v11 < 0 )
      goto LABEL_13;
    v14 = *v6;
    v20 = a2;
    v19 = 31;
    v11 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v14 + 48LL))(
            v14,
            &PKEY_AppUserModel_ID,
            &v19);
    if ( v11 < 0 )
      goto LABEL_13;
    v15 = *v6;
    if ( a3 )
    {
      v19 = 11;
      LOWORD(v20) = -1;
      v11 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v15 + 48LL))(
              v15,
              &PKEY_AppUserModel_IsDualMode,
              &v19);
      if ( v11 < 0 )
      {
LABEL_13:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        goto LABEL_14;
      }
      v15 = *v6;
      v20 = a4;
      v16 = &PKEY_AppUserModel_ParentID;
    }
    else
    {
      v20 = v12;
      v16 = &PKEY_AppUserModel_PackageFamilyName;
    }
    v19 = 31;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v15 + 48LL))(v15, v16, &v19);
    if ( v11 >= 0 )
    {
      v17 = *v6;
      v19 = 19;
      LODWORD(v20) = a6;
      v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v17 + 48LL))(
              v17,
              &PKEY_Tile_Flags,
              &v19);
      if ( v11 >= 0 )
        *((_DWORD *)this + 28) = a5 & 0x1E3FF;
    }
    goto LABEL_13;
  }
LABEL_14:
  if ( v11 < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v11;
}
