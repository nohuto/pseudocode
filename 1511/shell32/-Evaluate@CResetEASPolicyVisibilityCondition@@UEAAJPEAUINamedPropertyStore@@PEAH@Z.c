/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E380
 * Callers:
 *     <none>
 * Callees:
 *     ?EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z @ 0x18058A6E4 (-EasEngineInitialize@@YAJP6AXKPEAG@ZH@Z.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x18058A768 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?EasEngineIsEASInstalled@@YAJPEAH@Z @ 0x18058A840 (-EasEngineIsEASInstalled@@YAJPEAH@Z.c)
 *     ?EasEngineIsMDMEnforced@@YAJPEAH@Z @ 0x18058AA8C (-EasEngineIsMDMEnforced@@YAJPEAH@Z.c)
 */

__int64 __fastcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  signed int v6; // ebx
  NTSTATUS IsEASInstalled; // eax
  signed int v8; // eax
  int v9; // edi
  NTSTATUS IsMDMEnforced; // eax
  signed int v11; // eax
  int v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = EasEngineInitialize((void (*)(unsigned int, unsigned __int16 *))this, (int)a2);
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v13);
    v8 = RtlNtStatusToDosError(IsEASInstalled);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v9 = v13;
      if ( v13 )
      {
        IsMDMEnforced = EasEngineIsMDMEnforced(&v13);
        v11 = RtlNtStatusToDosError(IsMDMEnforced);
        v6 = v11;
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
        if ( v6 >= 0 && v13 )
          v9 = 0;
        *a3 = v9;
      }
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v6;
}
