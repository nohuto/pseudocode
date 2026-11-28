/*
 * XREFs of ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B6B0C
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B2620 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800B29C8 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x1800B6CC0 (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  size_t **v1; // rsi
  int v3; // edi
  __int64 v4; // rcx
  size_t *v5; // r8

  v1 = (size_t **)((char *)this + 6312);
  v3 = 0;
  *((_BYTE *)this + 244) = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 789) )
  {
    *((_DWORD *)this + 1022) &= ~1u;
  }
  else
  {
    *((_DWORD *)this + 1022) |= 1u;
    v3 = StringCchCopyW((unsigned __int16 *)this + 2048, 0x65uLL, *v1);
  }
  if ( v3 >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 792) )
    {
      *((_DWORD *)this + 1022) &= ~2u;
    }
    else
    {
      *((_DWORD *)this + 1022) |= 2u;
      v3 = StringCchCopyW((unsigned __int16 *)this + 2149, 0x100uLL, *((size_t **)this + 792));
    }
    if ( v3 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 795) )
      {
        *((_DWORD *)this + 1022) &= ~4u;
      }
      else
      {
        *((_DWORD *)this + 1022) |= 4u;
        v5 = (size_t *)*((_QWORD *)this + 795);
        *((_BYTE *)this + 244) = 1;
        v3 = StringCchCopyW((unsigned __int16 *)this + 2408, 0x100uLL, v5);
      }
    }
    *((_DWORD *)this + 1333) = SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
                                 v4,
                                 *((_QWORD *)this + 798));
  }
  return (unsigned int)v3;
}
