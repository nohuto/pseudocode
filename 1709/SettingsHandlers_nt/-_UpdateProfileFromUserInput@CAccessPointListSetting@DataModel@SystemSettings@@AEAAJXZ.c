/*
 * XREFs of ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A29DC
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009E5D0 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E978 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA?BW4_WWAN_AUTH_PROTOCOL@@PEBG@Z @ 0x1800A2B90 (-_WwanAuthFromString@CAccessPointListSetting@DataModel@SystemSettings@@AEBA-BW4_WWAN_AUTH_PROTOC.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_UpdateProfileFromUserInput(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  size_t **v1; // rsi
  int v3; // edi
  __int64 v4; // rcx
  size_t *v5; // r8

  v1 = (size_t **)((char *)this + 6328);
  v3 = 0;
  *((_BYTE *)this + 260) = 0;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 791) )
  {
    *((_DWORD *)this + 1026) &= ~1u;
  }
  else
  {
    *((_DWORD *)this + 1026) |= 1u;
    v3 = StringCchCopyW((unsigned __int16 *)this + 2056, 0x65uLL, *v1);
  }
  if ( v3 >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 794) )
    {
      *((_DWORD *)this + 1026) &= ~2u;
    }
    else
    {
      *((_DWORD *)this + 1026) |= 2u;
      v3 = StringCchCopyW((unsigned __int16 *)this + 2157, 0x100uLL, *((size_t **)this + 794));
    }
    if ( v3 >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace((_QWORD *)this + 797) )
      {
        *((_DWORD *)this + 1026) &= ~4u;
      }
      else
      {
        *((_DWORD *)this + 1026) |= 4u;
        v5 = (size_t *)*((_QWORD *)this + 797);
        *((_BYTE *)this + 260) = 1;
        v3 = StringCchCopyW((unsigned __int16 *)this + 2416, 0x100uLL, v5);
      }
    }
    *((_DWORD *)this + 1337) = SystemSettings::DataModel::CAccessPointListSetting::_WwanAuthFromString(
                                 v4,
                                 *((_QWORD *)this + 800));
  }
  return (unsigned int)v3;
}
