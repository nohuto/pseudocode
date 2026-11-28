/*
 * XREFs of ??1?$CCoSimpleArray@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@@@QEAA@XZ @ 0x180221D98
 * Callers:
 *     sub_1801873D2 @ 0x1801873D2 (sub_1801873D2.c)
 *     sub_180187586 @ 0x180187586 (sub_180187586.c)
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
