/*
 * XREFs of ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x1800AC338
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessListener::_CDirectAccessListener_::_1_::dtor$2 @ 0x18001926C (_SystemSettings--DataModel--CDirectAccessListener--_CDirectAccessListener_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::GetPossibleValues_::_1_::dtor$0 @ 0x1800AC80D (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue_::_1_::dtor$1 @ 0x1800ACC16 (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--SetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite_::_1_::dtor$1 @ 0x1800ACD51 (_SystemSettings--DataModel--CDirectAccessRemoteMultisiteSetting--_GetCurrentSite_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1800B82A2 (_SystemSettings--DataModel--CDirectAccessListener--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData_::_1_::dtor$0 @ 0x1800B860F (_SystemSettings--DataModel--CDirectAccessListener--GetMultisiteData_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x1800ACA10 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(this);
  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(this);
}
