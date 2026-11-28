/*
 * XREFs of ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800B8688
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AC070 (-get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800B8B28 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  _QWORD *v2; // rsi

  if ( !*((_DWORD *)this + 64) )
  {
    v2 = (_QWORD *)((char *)this + 264);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
    if ( (!*((_BYTE *)this + 168)
       || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2),
           v2[1] = -1LL,
           v2[2] = -1LL,
           (int)SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(this, 2LL, v2) >= 0))
      && *v2
      && *(_WORD *)*v2 )
    {
      *((_DWORD *)this + 64) = 2;
    }
    else
    {
      *((_DWORD *)this + 64) = 1;
    }
  }
  return *((_DWORD *)this + 64) == 2;
}
