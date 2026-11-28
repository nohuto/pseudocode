/*
 * XREFs of ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800ACEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ @ 0x18000A9A4 (--1-$CSingletonHelper@K@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x18006A9EC (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 */

// Hidden C++ exception states: #wind=9
SystemSettings::DataModel::CDirectAccessListener *__fastcall SystemSettings::DataModel::CDirectAccessListener::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 264);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 28);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
