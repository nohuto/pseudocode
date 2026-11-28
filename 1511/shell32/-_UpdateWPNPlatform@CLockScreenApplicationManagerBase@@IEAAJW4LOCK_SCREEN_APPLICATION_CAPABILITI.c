/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18052EAD4
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18052E070 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreatePushNotificationsHelpers @ 0x180579930 (CreatePushNotificationsHelpers.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(__int64 a1, int a2, __int64 a3, char a4)
{
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // esi
  BOOL v10; // ebp
  unsigned int v11; // esi
  __int64 v12; // rdi
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v7 = CreatePushNotificationsHelpers(&v15, v14);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = a4 != 0;
    if ( a2 == 1 )
    {
      v11 = 16;
    }
    else if ( a2 == 2 )
    {
      v11 = 32;
    }
    else
    {
      if ( a2 == 16 )
        v8 = 32;
      v11 = v8;
    }
    v12 = v15;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, BOOL))(*(_QWORD *)v15 + 40LL))(v15, a3, v11, v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  }
  return v9;
}
