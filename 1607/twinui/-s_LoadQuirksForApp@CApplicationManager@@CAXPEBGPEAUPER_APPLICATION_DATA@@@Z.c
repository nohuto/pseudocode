/*
 * XREFs of ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z @ 0x18006A084
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$Start@AEAPEBG@LoadQuirksForPackage@CAppManagerTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18006A26C (--$Start@AEAPEBG@LoadQuirksForPackage@CAppManagerTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE180 (-Destroy@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE2AC (--1-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE3C4 (-Stop@-$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CApplicationManager::s_LoadQuirksForApp(const unsigned __int16 *a1, struct PER_APPLICATION_DATA *a2)
{
  bool *v4; // rsi
  int IsEnabledForPackage4; // eax
  unsigned int v6; // ebx
  unsigned int v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+180h] [rbp+80h] BYREF
  char *v10; // [rsp+188h] [rbp+88h]
  int v11; // [rsp+190h] [rbp+90h]
  char *v12; // [rsp+198h] [rbp+98h]
  int v13; // [rsp+1A0h] [rbp+A0h]
  char *v14; // [rsp+1A8h] [rbp+A8h]
  int v15; // [rsp+1B0h] [rbp+B0h]
  char *v16; // [rsp+1B8h] [rbp+B8h]
  int v17; // [rsp+1C0h] [rbp+C0h]
  char *v18; // [rsp+1C8h] [rbp+C8h]
  int v19; // [rsp+1D0h] [rbp+D0h]
  char *v20; // [rsp+1D8h] [rbp+D8h]
  int v21; // [rsp+1E0h] [rbp+E0h]
  char *v22; // [rsp+1E8h] [rbp+E8h]
  int v23; // [rsp+1F0h] [rbp+F0h]
  char *v24; // [rsp+1F8h] [rbp+F8h]
  int v25; // [rsp+200h] [rbp+100h]
  char *v26; // [rsp+208h] [rbp+108h]
  int v27; // [rsp+210h] [rbp+110h]
  char *v28; // [rsp+218h] [rbp+118h]
  int v29; // [rsp+220h] [rbp+120h]
  char *v30; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  *(_QWORD *)v7 = a1;
  CAppManagerTelemetry::LoadQuirksForPackage::Start<unsigned short const * &>((CAppManagerTelemetry::LoadQuirksForPackage *)v8);
  v9 = 589824;
  v12 = (char *)a2 + 18;
  v4 = (bool *)a2 + 19;
  v10 = (char *)a2 + 19;
  v14 = (char *)a2 + 20;
  v11 = 589825;
  v16 = (char *)a2 + 21;
  v13 = 589826;
  v18 = (char *)a2 + 22;
  v15 = 327684;
  v20 = (char *)a2 + 23;
  v17 = 589830;
  v22 = (char *)a2 + 24;
  v24 = (char *)a2 + 25;
  v26 = (char *)a2 + 26;
  v28 = (char *)a2 + 27;
  v30 = (char *)a2 + 28;
  v19 = 589829;
  v21 = 589827;
  v23 = 589828;
  v25 = 589832;
  v27 = 589840;
  v29 = 589841;
  IsEnabledForPackage4 = QuirkIsEnabledForPackage4(0LL, a1, 0LL, &v9);
  v6 = IsEnabledForPackage4;
  if ( IsEnabledForPackage4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C27,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)IsEnabledForPackage4,
      11);
  if ( byte_18077E5B4 )
  {
    v7[0] = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
                L"DisableWin8AppCompatBehavior",
                v7) >= 0 )
      *v4 = v7[0] != 0;
    else
      byte_18077E5B4 = 0;
  }
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v6);
  v8[0] = &CAppManagerTelemetry::LoadQuirksForPackage::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v8);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v8);
}
