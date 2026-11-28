/*
 * XREFs of ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x1803C6E60
 * Callers:
 *     ??$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@?$CTSimpleFixedArray@PEAVCPlayToCharmSessionState@@VCPlayToCharmSessionStateCompareHelper@@@@QEBAJAEBVCPlayToCharmSessionStateCompareHelper@@AEBQEAVCPlayToCharmSessionState@@PEA_K@Z @ 0x1803C5A3C (--$BinarySearchEx@VCPlayToCharmSessionStateCompareHelper@@@-$CTSimpleFixedArray@PEAVCPlayToCharm.c)
 * Callees:
 *     WPP_SF_SS @ 0x1802B8548 (WPP_SF_SS.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803C6EF4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

__int64 __fastcall CPlayToCharmSessionStateCompareHelper::Compare(
        CPlayToCharmSessionStateCompareHelper *this,
        const CPlayToCharmSessionState *t1,
        const CPlayToCharmSessionState *t2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszDeviceName; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v4; // rdi
  int v5; // ebx
  __int64 result; // rax

  p_spszDeviceName = &t1->spszDeviceName;
  v4 = &t2->spszDeviceName;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
         &t1->spszDeviceName,
         &t2->spszDeviceName);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
      p_spszDeviceName->_pszStringData,
      v4->_pszStringData);
  }
  if ( v5 == 2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( v5 == 3 )
    return 1LL;
  return result;
}
