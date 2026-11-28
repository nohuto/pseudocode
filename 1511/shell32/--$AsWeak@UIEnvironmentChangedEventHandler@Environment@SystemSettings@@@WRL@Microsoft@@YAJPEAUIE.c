/*
 * XREFs of ??$AsWeak@UIEnvironmentChangedEventHandler@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x1805676C4
 * Callers:
 *     ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x1800473EC (-EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045B90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<SystemSettings::Environment::IEnvironmentChangedEventHandler>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        volatile signed __int32 **a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // esi
  DWORD *v5; // rax
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 (__fastcall *v8)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v11; // rbx
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rdi
  __int64 v13; // rdi
  DWORD Status; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a1;
  v17 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v17);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    if ( v4 >= 0 )
    {
      v5 = (DWORD *)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v18, (const struct AgileGitPtr *)&v16);
      v6 = 0LL;
      if ( &Status != v5 )
      {
        v6 = *(volatile signed __int32 **)v5;
        *(_QWORD *)v5 = 0LL;
      }
      v7 = *a2;
      *a2 = v6;
      if ( v7 )
      {
        v8 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
        if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
        else
          v8(v7);
      }
      v9 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
        if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
        else
          v10(v9);
      }
      v4 = 0;
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
      if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
      else
        v12(v11);
    }
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v4;
}
