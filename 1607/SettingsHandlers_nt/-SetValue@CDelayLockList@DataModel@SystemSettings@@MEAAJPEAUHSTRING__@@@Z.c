/*
 * XREFs of ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18021FBA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF7E0 (--1-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020472C (-Destroy@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210614 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??$DelayLockTimeSet@_NAEAK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEAK@Z @ 0x18021E088 (--$DelayLockTimeSet@_NAEAK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEAK@Z.c)
 *     ??$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z @ 0x18021E148 (--$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z.c)
 *     ??$Start@$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x18021E4C0 (--$Start@$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FA88 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FB0C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1802224F0 (-_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::SetValue(
        SystemSettings::DataModel::CDelayLockList *this,
        HSTRING a2)
{
  int ResourceStringById; // edi
  HSTRING v5; // rbx
  char v6; // r13
  unsigned __int64 v7; // r14
  struct IInspectable **v8; // r15
  SystemSettings::DataModel::CDelayLockList *v9; // rcx
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  HSTRING *v12; // r8
  SystemSettings::DataModel::CMachineLockSingleton *v13; // rcx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  HSTRING *v17; // r8
  SystemSettings::DataModel::CMachineLockSingleton *v18; // rcx
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  int v21; // [rsp+2Ch] [rbp-DCh] BYREF
  INT32 result[2]; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string2[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  string2[1] = (HSTRING)-2LL;
  SignInOptionsPageTelemetry::DelayLockListSetValue::Start<>((SignInOptionsPageTelemetry::DelayLockListSetValue *)v25);
  ResourceStringById = 0;
  if ( *((_BYTE *)this + 344) )
  {
    string = 0LL;
    v5 = 0LL;
    string2[0] = 0LL;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_180451759 )
    {
      v6 = 0;
      v7 = 0LL;
      if ( *((_DWORD *)this + 68) )
      {
        v8 = (struct IInspectable **)((char *)this + 280);
        while ( 1 )
        {
          if ( ResourceStringById < 0 )
            goto LABEL_36;
          if ( !*v8 )
            goto LABEL_26;
          WindowsDeleteString(string);
          string = 0LL;
          ResourceStringById = SystemSettings::DataModel::CDelayLockList::_StringFromPropertyValue(v9, *v8, &string);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = WindowsCompareStringOrdinal(a2, string, result);
            if ( ResourceStringById >= 0 && !result[0] )
              break;
          }
          ++v7;
          ++v8;
          if ( v7 >= *((unsigned int *)this + 68) )
            goto LABEL_26;
        }
        v6 = 1;
        *((_QWORD *)this + 41) = v7;
        v10 = 0LL;
        if ( !*((_DWORD *)this + 68) )
        {
LABEL_26:
          if ( ResourceStringById < 0 || v6 )
            goto LABEL_36;
          goto LABEL_28;
        }
        v11 = 0LL;
        while ( 1 )
        {
          WindowsDeleteString(v5);
          string2[0] = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 *(const WCHAR **)(*((_QWORD *)this + 33) + v11 + 8),
                                 string2,
                                 v12);
          v5 = string2[0];
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = WindowsCompareStringOrdinal(string, string2[0], result);
            if ( ResourceStringById >= 0 && !result[0] )
              break;
          }
          ++v10;
          v11 += 16LL;
          if ( v10 >= *((unsigned int *)this + 68) )
            goto LABEL_26;
        }
        v13 = (SystemSettings::DataModel::CMachineLockSingleton *)*(unsigned int *)(*((_QWORD *)this + 33) + 16 * v10);
        v21 = (int)v13;
        if ( (_DWORD)v13 == -1 )
        {
          v14 = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeNotRequired(v13);
          v15 = retaddr;
          if ( v14 < 0 )
          {
            v16 = 642LL;
            goto LABEL_24;
          }
        }
        else
        {
          v14 = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(v13);
          v15 = retaddr;
          if ( v14 < 0 )
          {
            v16 = 638LL;
LABEL_24:
            wil::details::in1diag3::_Log_Hr(
              v15,
              (void *)v16,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
              (const char *)(unsigned int)v14);
          }
        }
        ResourceStringById = SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", v21);
        LOBYTE(v20) = 1;
        SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned long &>(
          (__int64)v25,
          (__int64)&v20,
          (__int64)&v21);
        goto LABEL_26;
      }
LABEL_28:
      ResourceStringById = -2147023728;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Users_DelayLock_Require_Password_On_Wake",
                             &string,
                             v17);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = WindowsCompareStringOrdinal(a2, string, result);
        if ( ResourceStringById >= 0 )
        {
          if ( result[0] )
          {
            ResourceStringById = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeNotRequired(v18);
            if ( ResourceStringById >= 0 )
            {
              v21 = -1;
              LOBYTE(v20) = 0;
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>(
                (__int64)v25,
                (__int64)&v20,
                &v21);
              *((_BYTE *)this + 345) = 0;
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(v18);
            if ( ResourceStringById >= 0 )
            {
              v21 = 0;
              LOBYTE(v20) = 0;
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>(
                (__int64)v25,
                (__int64)&v20,
                &v21);
              *((_BYTE *)this + 345) = 1;
            }
          }
        }
      }
    }
LABEL_36:
    WindowsDeleteString(v5);
    string2[0] = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
  }
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v25,
    ResourceStringById);
  v25[0] = (__int64)&SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v25);
  wil::ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SignInOptionsPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
  return (unsigned int)ResourceStringById;
}
