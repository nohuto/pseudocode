/*
 * XREFs of _lambda_6305972ddf903a4f80e51bc251b8006c_::operator() @ 0x1803C35A8
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6305972ddf903a4f80e51bc251b8006c_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@@2@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@5@U_Nil@2@U72@U72@U72@U72@@std@@UEAAX$$QEAW4cloud_store_change_types@wil@@$$QEAPEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@4@@Z @ 0x1803CD830 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_6305972ddf903a4f80e51bc251b8006c_@@$0A@@std@@V-.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1803C25A0 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x1803C4E0C (DumpSettingsDataIfEnabled.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x1803D0CAC (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_6305972ddf903a4f80e51bc251b8006c_::operator()(AppCustomizedMenuMap **a1, int a2, __int64 a3)
{
  char v4; // bl
  int v6; // eax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    231,
    "AppSettings: watcher_state=%d",
    a2);
  if ( (v4 & 8) != 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xEB,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8000FFFFLL);
  }
  else if ( (v4 & 5) != 0 )
  {
    try
    {
      wil::srwlock::lock_exclusive((RTL_SRWLOCK *)*a1 + 8, &SRWLock);
      wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)*a1 + 72, a3);
      v6 = AppCustomizedMenuMap::_SetCustomActions(*a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF5,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v6);
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      DumpSettingsDataIfEnabled((char *)*a1 + 72);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFA,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    }
  }
}
