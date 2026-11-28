/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000A940
 * Callers:
 *     <none>
 * Callees:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x180005304 (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180005FF0 (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x180017EA4 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800184D8 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WppCleanupUm @ 0x180018C50 (WppCleanupUm.c)
 */

void __fastcall CServiceModule::ServiceMain(unsigned int a1, unsigned __int16 **a2)
{
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 v6; // r8
  HINSTANCE v7; // rdx
  CServiceModule *v8; // rcx
  CServiceModule *v9; // rcx
  CServiceModule *v10; // rcx
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF

  qword_180024BC8 = 1LL;
  qword_180024BC0 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_180024BD8;
  v4 = &WPP_MAIN_CB;
  qword_180024BE8 = 0LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ControlGuid;
  v5 = &WPP_REGISTRATION_GUIDS;
  qword_180024BD8 = 0LL;
  qword_180024BA8 = (__int64)&WPP_ThisDir_CTLGUID_MobTabPerfTraceProvider;
  qword_180024BF0 = 1LL;
  WPP_GLOBAL_Control = (CServiceModule *)&WPP_MAIN_CB;
  do
  {
    v6 = *v5;
    v11[0] = v6;
    ++v5;
    v11[1] = 0LL;
    v4[4] = v6;
    ((void (__fastcall *)(__int64 (__fastcall *)(), __int64 *, __int64, __int64, _QWORD *, _QWORD, _QWORD, __int64 *))EtwRegisterTraceGuidsW)(
      WppControlCallback,
      v4,
      v6,
      1LL,
      v11,
      0LL,
      0LL,
      v4 + 1);
    v4 = (__int64 *)*v4;
  }
  while ( v4 );
  if ( (unsigned int)CServiceModule::Init(v8, v7, a1, a2) && (unsigned int)CServiceModule::Start(v9) )
  {
    if ( (unsigned int)CServiceModule::ServiceMainBegin(v10) )
      return;
    CServiceModule::Stop((CServiceModule *)&_Module);
  }
  CServiceModule::Destroy((CServiceModule *)&_Module);
  WppCleanupUm();
}
