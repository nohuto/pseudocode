/*
 * XREFs of ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801F2710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$DelayLockTimeSet@_NAEAK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEAK@Z @ 0x1801F0FD8 (--$DelayLockTimeSet@_NAEAK@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_NAEAK@Z.c)
 *     ??$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z @ 0x1801F1078 (--$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z.c)
 *     ??$Start@$$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F131C (--$Start@$$$V@DelayLockListSetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F25D0 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F266C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4694 (-_EnsureInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x1801F4F24 (-_StringFromPropertyValue@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@PEAPEA.c)
 *     SHRegSetDWORDW @ 0x1802167C4 (SHRegSetDWORDW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::SetValue(
        SystemSettings::DataModel::CDelayLockList *this,
        HSTRING a2)
{
  HRESULT ResourceStringById; // edi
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
  unsigned int v20; // [rsp+2Ch] [rbp-DCh]
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string2[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v24[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  string2[1] = (HSTRING)-2LL;
  SignInOptionsPageTelemetry::DelayLockListSetValue::Start<>(
    (SignInOptionsPageTelemetry::DelayLockListSetValue *)v24,
    (char)a2);
  ResourceStringById = 0;
  if ( SystemSettings::DataModel::CDelayLockList::_EnsureInitialized(this) )
  {
    string = 0LL;
    v5 = 0LL;
    string2[0] = 0LL;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton);
    if ( unk_1803A56D9 )
    {
      v6 = 0;
      v7 = 0LL;
      if ( *((_DWORD *)this + 64) )
      {
        v8 = (struct IInspectable **)((char *)this + 264);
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
          if ( v7 >= *((unsigned int *)this + 64) )
            goto LABEL_26;
        }
        v6 = 1;
        *((_QWORD *)this + 39) = v7;
        v10 = 0LL;
        if ( !*((_DWORD *)this + 64) )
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
                                 *(SystemSettings::DataModel **)(v11 + *((_QWORD *)this + 31) + 8),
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
          if ( v10 >= *((unsigned int *)this + 64) )
            goto LABEL_26;
        }
        v13 = (SystemSettings::DataModel::CMachineLockSingleton *)*(unsigned int *)(*((_QWORD *)this + 31) + 16 * v10);
        v20 = (unsigned int)v13;
        if ( (_DWORD)v13 == -1 )
        {
          v14 = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeNotRequired(v13);
          v15 = retaddr;
          if ( v14 < 0 )
          {
            v16 = 607LL;
            goto LABEL_24;
          }
        }
        else
        {
          v14 = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(v13);
          v15 = retaddr;
          if ( v14 < 0 )
          {
            v16 = 603LL;
LABEL_24:
            wil::details::in1diag3::_Log_Hr(
              v15,
              v16,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
              (const char *)(unsigned int)v14);
          }
        }
        ResourceStringById = SHRegSetDWORDW(-2147483647LL, L"Control Panel\\Desktop", L"DelayLockInterval", v20);
        SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned long &>((__int64)v24);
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
                             (SystemSettings::DataModel *)L"SystemSettings_Users_DelayLock_Require_Password_On_Wake",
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
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>((__int64)v24);
              *((_BYTE *)this + 329) = 0;
            }
          }
          else
          {
            ResourceStringById = SystemSettings::DataModel::CMachineLockSingleton::SetPasswordOnWakeRequired(v18);
            if ( ResourceStringById >= 0 )
            {
              SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>((__int64)v24);
              *((_BYTE *)this + 329) = 1;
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
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v24, ResourceStringById);
  v24[0] = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v24);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v24);
  return (unsigned int)ResourceStringById;
}
