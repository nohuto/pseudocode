/*
 * XREFs of ??$AsWeak@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAVSettingsEnvironment@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x180046CBC
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047300 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWeakReference@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180049080 (-GetWeakReference@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@SystemSetting.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<SystemSettings::Environment::SettingsEnvironment>(
        SystemSettings::Environment::SettingsEnvironmentImpl *a1,
        volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(SystemSettings::Environment::SettingsEnvironmentImpl *, GUID *, void **); // rax
  int v4; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(void *, volatile signed __int32 **); // rdi
  int WeakReference; // eax
  DWORD *v8; // rax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  void *v13; // rsi
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v16)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rsi
  DWORD Status; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v19; // [rsp+60h] [rbp+30h] BYREF
  void *v20; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v21; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *, GUID *, void **))a1;
  v20 = 0LL;
  if ( (char *)*v2 == (char *)SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface )
    v4 = SystemSettings::Environment::SettingsEnvironmentImpl::QueryInterface(
           a1,
           &GUID_00000038_0000_0000_c000_000000000046,
           &v20);
  else
    v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v6 = *(__int64 (__fastcall **)(void *, volatile signed __int32 **))(*(_QWORD *)v20 + 24LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference )
      WeakReference = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetWeakReference(
                        v20,
                        &v19);
    else
      WeakReference = v6(v20, &v19);
    v5 = WeakReference;
    if ( WeakReference >= 0 )
    {
      v8 = (DWORD *)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v21, (const struct AgileGitPtr *)&v19);
      v9 = 0LL;
      if ( &Status != v8 )
      {
        v9 = *(volatile signed __int32 **)v8;
        *(_QWORD *)v8 = 0LL;
      }
      v10 = *a2;
      *a2 = v9;
      if ( v10 )
      {
        v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL);
        if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
        else
          v15(v10);
      }
      v11 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        v16 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
        if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
        else
          v16(v11);
      }
      v5 = 0;
    }
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
      if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v17(v12);
    }
  }
  v13 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v5;
}
