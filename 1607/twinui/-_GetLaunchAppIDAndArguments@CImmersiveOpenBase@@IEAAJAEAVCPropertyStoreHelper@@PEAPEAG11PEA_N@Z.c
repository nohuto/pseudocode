/*
 * XREFs of ?_GetLaunchAppIDAndArguments@CImmersiveOpenBase@@IEAAJAEAVCPropertyStoreHelper@@PEAPEAG11PEA_N@Z @ 0x18015BFA8
 * Callers:
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CImmersiveOpenBase::_GetLaunchAppIDAndArguments(
        CImmersiveOpenBase *this,
        struct CPropertyStoreHelper *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        bool *a6)
{
  unsigned __int16 *v7; // rdi
  int v11; // ebx
  _QWORD *v12; // rcx
  int v13; // eax
  unsigned __int16 *v14; // rsi
  unsigned __int16 *v15; // r14
  int v17; // eax
  unsigned __int16 *v18; // [rsp+28h] [rbp-59h] BYREF
  __int64 v19; // [rsp+30h] [rbp-51h]
  __int64 v20; // [rsp+38h] [rbp-49h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-41h] BYREF
  __int64 v22; // [rsp+48h] [rbp-39h]
  __int64 v23; // [rsp+50h] [rbp-31h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-29h] BYREF
  __int64 v25; // [rsp+60h] [rbp-21h]
  __int64 v26; // [rsp+68h] [rbp-19h]
  unsigned __int16 *v27; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+78h] [rbp-9h]
  __int64 v29; // [rsp+80h] [rbp-1h]
  PROPERTYKEY v30; // [rsp+88h] [rbp+7h] BYREF

  v27 = 0LL;
  v7 = 0LL;
  v28 = 0LL;
  *a5 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  *a6 = 0;
  v29 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v30 = PKEY_AppUserModel_ID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v11 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v30, &v18);
  if ( v11 >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 8) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v21,
              v12);
      v7 = v21;
      v11 = v17;
    }
    if ( v11 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v30.fmtid = (GUID)PKEY_AppUserModel_ParentID;
      v30.pid = 19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v30, &v24) >= 0 )
      {
        v14 = v18;
        *a6 = 1;
        v15 = v24;
        v18 = v24;
        v27 = v14;
        v29 = -1LL;
        v28 = -1LL;
        v24 = 0LL;
        v26 = 0LL;
        v25 = 0LL;
        v20 = -1LL;
        v19 = -1LL;
        if ( v7 && *v7 )
        {
LABEL_8:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          if ( v11 >= 0 )
          {
            v27 = 0LL;
            v29 = 0LL;
            v28 = 0LL;
            *a5 = v14;
            *a3 = v15;
            *a4 = v7;
            v18 = 0LL;
            v20 = 0LL;
            v19 = 0LL;
            v21 = 0LL;
            v23 = 0LL;
            v22 = 0LL;
          }
          goto LABEL_10;
        }
        v30.pid = 20;
        v30.fmtid = (GUID)PKEY_AppUserModel_ActivationContext;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        v13 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v30, &v21);
        v7 = v21;
      }
      else
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v27,
                &v18);
        v14 = v27;
        v15 = v18;
      }
      v11 = v13;
      goto LABEL_8;
    }
  }
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)v11;
}
