/*
 * XREFs of ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F6780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$_Notify@V_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@Z @ 0x1800F5810 (--$_Notify@V_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F6298 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int v6; // esi
  struct _SHELLEXECUTEINFOW *v7; // rdx
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-A9h]
  int v13; // [rsp+28h] [rbp-A1h]
  __int64 v14; // [rsp+30h] [rbp-99h] BYREF
  int TlsValue; // [rsp+38h] [rbp-91h] BYREF
  SHELLEXECUTEINFOW v16; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 v17[32]; // [rsp+B0h] [rbp-19h] BYREF

  LODWORD(v14) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v14) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
        &asc_1803084D0[479LL - v5],
        this);
  }
  memset_0(v17, 0, sizeof(v17));
  LODWORD(v12) = a2;
  v6 = StringCchPrintfW(v17, 32LL, L"%s %d", L"SetInternetTime", v12);
  if ( v6 >= 0 )
  {
    v16.cbSize = 112;
    memset_0(&v16.fMask, 0, 0x6CuLL);
    v16.hwnd = 0LL;
    v16.lpVerb = (LPCWSTR)L"runas";
    v16.fMask = 512;
    v16.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v16.lpParameters = (LPCWSTR)v17;
    v6 = SystemSettings::DataModel::ShellExecuteExWait(&v16, v7);
    if ( v6 >= 0 )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      *((_BYTE *)Current + 208) = a2;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_>((RTL_SRWLOCK *)Current + 5);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v13 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_c93d99e47fc7830d26132619f67c23b5_Traceguids,
      &asc_1803084D0[v10],
      this,
      v13,
      v14);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v14);
  return (unsigned int)v6;
}
