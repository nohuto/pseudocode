/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103AC4
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103D34 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x180072400 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180098F10 (-GetMonitor@CImmersiveApp@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 (__fastcall *v6)(CImmersiveApp *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  int v11; // esi
  __int64 (__fastcall *v12)(CImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  unsigned int v14; // eax
  __int64 (__fastcall *v15)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  int ScaleFactorForMonitor; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  CImmersiveMonitor *v21; // [rsp+20h] [rbp-40h] BYREF
  int nDenominator; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v23; // [rsp+2Ch] [rbp-34h] BYREF
  int v24; // [rsp+30h] [rbp-30h] BYREF
  HMONITOR v25; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v26; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)a3 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v6 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL);
  if ( v6 == CImmersiveApp::GetMonitor )
    Monitor = CImmersiveApp::GetMonitor(a2, &v21);
  else
    Monitor = v6(a2, &v21);
  v8 = Monitor;
  if ( Monitor < 0 )
  {
    v19 = (unsigned int)Monitor;
    v20 = 293LL;
    goto LABEL_35;
  }
  v9 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)v21 + 88LL);
  if ( v9 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(v21, &v26);
  else
    WorkArea = v9(v21, &v26);
  v8 = WorkArea;
  if ( WorkArea < 0 )
  {
    v19 = (unsigned int)WorkArea;
    v20 = 296LL;
    goto LABEL_35;
  }
  v11 = v26.bottom - v26.top;
  v12 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_QWORD *)v21 + 112LL);
  if ( v12 == CImmersiveMonitor::GetEffectiveDpi )
    EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(v21, &v23, (unsigned int *)&nDenominator);
  else
    EffectiveDpi = v12(v21, &v23, (unsigned int *)&nDenominator);
  v8 = EffectiveDpi;
  if ( EffectiveDpi < 0 )
  {
    v19 = (unsigned int)EffectiveDpi;
    v20 = 301LL;
    goto LABEL_35;
  }
  v14 = MulDiv(v11, 96, nDenominator);
  if ( *((_DWORD *)this + 57) )
  {
    if ( v14 < 0x300 )
      *(_DWORD *)a3 = 2;
  }
  else
  {
    if ( v14 < 0x28A )
    {
      *(_DWORD *)a3 = 3;
      goto LABEL_21;
    }
    if ( v14 < 0x384 )
      *(_DWORD *)a3 = 1;
  }
  if ( !*(_DWORD *)a3 )
  {
    v15 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v21 + 40LL);
    if ( v15 == CImmersiveMonitor::GetHandle )
      Handle = CImmersiveMonitor::GetHandle(v21, &v25);
    else
      Handle = v15(v21, &v25);
    v8 = Handle;
    if ( Handle < 0 )
    {
      v19 = (unsigned int)Handle;
      v20 = 329LL;
    }
    else
    {
      ScaleFactorForMonitor = GetScaleFactorForMonitor(v25, &v24);
      v8 = ScaleFactorForMonitor;
      if ( ScaleFactorForMonitor >= 0 )
      {
        if ( v24 >= 225 )
          *(_DWORD *)a3 = 4;
        goto LABEL_21;
      }
      v19 = (unsigned int)ScaleFactorForMonitor;
      v20 = 332LL;
    }
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)v19);
    goto LABEL_22;
  }
LABEL_21:
  v8 = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v8;
}
