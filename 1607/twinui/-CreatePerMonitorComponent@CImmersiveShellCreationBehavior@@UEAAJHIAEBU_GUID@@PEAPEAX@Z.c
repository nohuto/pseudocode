/*
 * XREFs of ?CreatePerMonitorComponent@CImmersiveShellCreationBehavior@@UEAAJHIAEBU_GUID@@PEAPEAX@Z @ 0x18015D060
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180072910 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 *     ?_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonitor@@@Z @ 0x18007A83C (-_CreatePerMonitorComponents@CApplicationManager@@AEAAJPEAUIServiceProvider@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D114 (-_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@.c)
 *     ?_CreateComponent@CImmersiveShellCreationBehavior@@AEAAJPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D634 (-_CreateComponent@CImmersiveShellCreationBehavior@@AEAAJPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID.c)
 *     ?_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ @ 0x18015D654 (-_ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ.c)
 */

int __fastcall CImmersiveShellCreationBehavior::CreatePerMonitorComponent(
        CImmersiveShellCreationBehavior *this,
        int a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  CImmersiveShellCreationBehavior *v5; // rbp
  __int64 v6; // rbx
  int result; // eax
  bool v10; // dl

  v5 = (CImmersiveShellCreationBehavior *)((char *)this - 24);
  v6 = a3;
  *a5 = 0LL;
  result = CImmersiveShellCreationBehavior::_ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 24));
  if ( result >= 0 )
  {
    if ( a2 )
    {
      if ( (unsigned int)v6 < 9 )
        return CImmersiveShellCreationBehavior::_CreateComponentWithSxs(
                 v5,
                 v10,
                 (const struct IMMERSIVE_SHELL_COMPONENT *)&(&off_18077B6A0)[2 * (unsigned int)v6],
                 a4,
                 a5);
    }
    else if ( (unsigned int)v6 < 2 )
    {
      return CImmersiveShellCreationBehavior::_CreateComponent(
               v5,
               (const struct IMMERSIVE_SHELL_COMPONENT *)&(&off_18077B680)[2 * v6],
               a4,
               a5);
    }
    return -2147483637;
  }
  return result;
}
