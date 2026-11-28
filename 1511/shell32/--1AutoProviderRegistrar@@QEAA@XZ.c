/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x1800C30A0
 * Callers:
 *     j_??1AutoProviderRegistrar@@QEAA@XZ @ 0x180187E10 (j_--1AutoProviderRegistrar@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  __int64 v1; // rdi

  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == (LPWSTR)&sub_1800C5DB0 )
    {
      if ( McGenTracingSupportInit )
      {
        v1 = Microsoft_Windows_DeplorchHandle;
        if ( Microsoft_Windows_DeplorchHandle )
        {
          if ( McGenPreVista )
          {
            UnregisterTraceGuids(*(_QWORD *)Microsoft_Windows_DeplorchHandle);
            *(_DWORD *)(v1 + 32) = 0;
            *(_BYTE *)(v1 + 40) = 0;
            *(_QWORD *)(v1 + 8) = 0LL;
            if ( *(_WORD *)(v1 + 42) )
              memset_0(*(void **)(v1 + 48), 0, 4LL * ((*(unsigned __int16 *)(v1 + 42) - 1) / 32 + 1));
            *(_QWORD *)v1 = 0LL;
          }
          else
          {
            ((void (__fastcall *)(__int64))PfnEventUnregister)(Microsoft_Windows_DeplorchHandle);
          }
          Microsoft_Windows_DeplorchHandle = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(LPWSTR))g_ProviderRegistrationMicrosoft_Windows_Deplorch)(g_ProviderRegistrationMicrosoft_Windows_Deplorch);
    }
  }
}
