/*
 * XREFs of ??1?$CCoSimpleArray@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@@@QEAA@XZ @ 0x18025D520
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$11 @ 0x1801C37AC (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$11.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$15 @ 0x1801C3983 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>::~CCoSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
