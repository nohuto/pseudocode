/*
 * XREFs of ?FveWnfCallback@DeviceEncryptionObserverImpl@Environment@SystemSettings@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18006EFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::DeviceEncryptionObserverImpl::FveWnfCallback(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        char *a4,
        int *a5,
        ULONG a6)
{
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rbx
  char v8; // di
  _RTL_CRITICAL_SECTION *v9; // rcx
  int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rdi

  if ( a2 )
  {
    if ( a5 )
    {
      if ( a4 )
      {
        v6 = *((_QWORD *)a4 + 2);
        if ( v6 )
        {
          if ( a1 == WNF_FVE_DE_SUPPORT )
          {
            if ( a6 == 4 )
            {
              v7 = (_RTL_CRITICAL_SECTION *)(a4 + 24);
              v8 = *a5 >= 0;
              EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 24));
              SystemSettings::Environment::EnvironmentVariable::Set(
                (SystemSettings::Environment::EnvironmentVariable *)(v6 + 1816),
                v8);
              v9 = v7;
LABEL_8:
              LeaveCriticalSection(v9);
            }
          }
          else if ( a1 == WNF_FVE_DE_MANAGED_VOLUMES_COUNT && a6 == 4 )
          {
            v11 = *a5;
            v12 = (_RTL_CRITICAL_SECTION *)(a4 + 24);
            EnterCriticalSection((LPCRITICAL_SECTION)(a4 + 24));
            SystemSettings::Environment::EnvironmentVariable::Set(
              (SystemSettings::Environment::EnvironmentVariable *)(v6 + 1848),
              v11 != 0);
            v9 = v12;
            goto LABEL_8;
          }
        }
      }
    }
  }
  return 0LL;
}
