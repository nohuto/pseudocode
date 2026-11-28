/*
 * XREFs of ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180218D88
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180213C60 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1802183D0 (-OnSingletonDeinit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800707F8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180218E04 (-ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV-$unique_any_t@V-$unique_stora.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::ResetCdsLoadHandles(
        void **this)
{
  char *v1; // rbx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)(this + 21);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 21,
    0LL);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(v1);
  if ( v3 < 0 )
  {
    v4 = 166LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 22,
    0LL);
  v3 = SystemSettings::RadialControllerSettings::ResetEventHandle(this + 22);
  if ( v3 < 0 )
  {
    v4 = 167LL;
    goto LABEL_3;
  }
  return 0LL;
}
