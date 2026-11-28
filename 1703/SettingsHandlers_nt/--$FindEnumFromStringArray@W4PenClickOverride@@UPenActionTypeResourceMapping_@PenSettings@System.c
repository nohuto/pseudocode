/*
 * XREFs of ??$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YA?AW4PenClickOverride@@PEAUHSTRING__@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801B9670
 * Callers:
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD4E0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::FindEnumFromStringArray<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        SystemSettings::DataModel *this,
        _QWORD *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  unsigned __int16 **v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  HSTRING v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  v4 = 0;
  if ( !((__int64)(a2[1] - *a2) >> 4) )
    return 0xFFFFFFFFLL;
  v5 = 0LL;
  while ( 1 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                *(SystemSettings::DataModel **)(*a2 + 16 * v5 + 8),
                (STRSAFE_LPWSTR *)&v10,
                v6) >= 0
      && SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)v10, v7) )
    {
      break;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v5 = ++v4;
    if ( v4 >= (unsigned __int64)((__int64)(a2[1] - *a2) >> 4) )
      return 0xFFFFFFFFLL;
  }
  v8 = *(_DWORD *)(*a2 + 16LL * v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v8;
}
