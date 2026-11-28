/*
 * XREFs of ??1?$CCoSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEAA@XZ @ 0x18025D0D4
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged_::_1_::dtor$0 @ 0x1801C36A0 (_SystemSettings--Environment--SettingsEnvironmentImpl--EnvironmentChanged_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803F304C (--_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::WeakRef,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::~CCoSimpleArray<Microsoft::WRL::WeakRef,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::WeakRef::`scalar deleting destructor'((Microsoft::WRL::WeakRef *)(*(_QWORD *)a1 + 8 * i), a2);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
