/*
 * XREFs of ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A4498
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800987B0 (-get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800A4800 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  _QWORD *v2; // rdi
  char v3; // al

  if ( !*((_DWORD *)this + 64) )
  {
    v2 = (_QWORD *)((char *)this + 264);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
    if ( *((_BYTE *)this + 168) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
      v2[1] = -1LL;
      v2[2] = -1LL;
      if ( (int)SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue(this, 2LL, v2) < 0 )
        goto LABEL_9;
    }
    if ( !*v2 || (v3 = 1, !*(_WORD *)*v2) )
      v3 = 0;
    if ( !v3 )
LABEL_9:
      *((_DWORD *)this + 64) = 1;
    else
      *((_DWORD *)this + 64) = 2;
  }
  return *((_DWORD *)this + 64) == 2;
}
