/*
 * XREFs of ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x180004C90
 * Callers:
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180005400 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_2c91a1e93509971ef437e83e1c4755e2_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800064C0 (--$InvokeDelegates@V_lambda_2c91a1e93509971ef437e83e1c4755e2_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sSS @ 0x180027FC0 (WPP_SF_sSS.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::SetValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        char a2)
{
  char v2; // si
  DWORD v4; // edi
  int *Value; // r14
  int v6; // eax
  DWORD v7; // esi
  int *v8; // r13
  int v9; // eax
  int v10; // r12d
  LPVOID v11; // r15
  HRESULT v12; // eax
  __int64 v13; // r15
  DWORD v14; // esi
  int *v15; // r15
  SystemSettings::ShellMode::ShellModeToggle *v16; // rbx
  const wchar_t **v17; // rax
  const wchar_t *v18; // r8
  volatile signed __int32 **v19; // r13
  RTL_SRWLOCK *v20; // r12
  RTL_SRWLOCK *v21; // rcx
  volatile signed __int32 *v22; // rbx
  unsigned __int32 v23; // ebx
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rdx
  HRESULT v32; // [rsp+34h] [rbp-55h]
  DWORD v33; // [rsp+38h] [rbp-51h]
  LPVOID ppv; // [rsp+40h] [rbp-49h] BYREF
  __int64 v35; // [rsp+48h] [rbp-41h] BYREF
  int TlsValue; // [rsp+50h] [rbp-39h] BYREF
  SystemSettings::ShellMode::ShellModeToggle *v37; // [rsp+58h] [rbp-31h]
  int v38; // [rsp+60h] [rbp-29h] BYREF
  int v39; // [rsp+68h] [rbp-21h] BYREF
  __int128 v40; // [rsp+70h] [rbp-19h]
  __int128 v41; // [rsp+80h] [rbp-9h] BYREF
  HSTRING string; // [rsp+90h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+Fh] BYREF

  v2 = (char)this;
  v37 = this;
  v4 = -1;
  v33 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v4 = __g_tracingTlsSlot;
    TlsValue = 0;
    Value = &TlsValue;
    v33 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    if ( (unsigned int)(5 * v6) > 0x1E1 )
      v25 = 0;
    else
      v25 = 479 - 5 * v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      v25
    + (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      v2,
      a2);
  }
  v7 = -1;
  v8 = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !v8 )
  {
    v7 = __g_tracingTlsSlot;
    v39 = 0;
    v8 = &v39;
    TlsSetValue(__g_tracingTlsSlot, &v39);
  }
  v9 = ++*v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    if ( (unsigned int)(5 * v9) > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - (unsigned int)(5 * v9);
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_180291410[v26],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton);
  }
  v35 = 0LL;
  ppv = 0LL;
  v32 = CoCreateInstance(
          &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
          0LL,
          0x404u,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &ppv);
  v10 = v32;
  if ( v32 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &v35);
    v32 = v10;
  }
  v11 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v10 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, bool, __int64))(*(_QWORD *)v35 + 32LL))(v35, a2 != 0, 4LL);
    LOBYTE(v10) = v12;
    v32 = v12;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v27 = (unsigned int)(5 * *v8);
    if ( (unsigned int)v27 > 0x1E1 )
      v28 = 0LL;
    else
      v28 = 479 - v27;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_180291410[v28],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton,
      v10);
  }
  v13 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  --*v8;
  if ( v7 != -1 && TlsGetValue(v7) )
    TlsSetValue(v7, 0LL);
  v14 = -1;
  v15 = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !v15 )
  {
    v14 = __g_tracingTlsSlot;
    v38 = 0;
    v15 = &v38;
    TlsSetValue(__g_tracingTlsSlot, &v38);
  }
  ++*v15;
  v16 = v37;
  v17 = (const wchar_t **)*((_QWORD *)v37 + 9);
  if ( v17 )
    v18 = *v17;
  else
    v18 = L"Dynamic";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"QuickActionIsActive", (__int64)v18);
  WindowsCreateStringReference(L"QuickActionIsActive", 0x13u, &hstringHeader, &string);
  v19 = (volatile signed __int32 **)((char *)v16 + 104);
  v20 = (RTL_SRWLOCK *)((char *)v16 + 112);
  *(_QWORD *)&v40 = v16;
  v21 = (RTL_SRWLOCK *)((char *)v16 + 112);
  *((_QWORD *)&v40 + 1) = string;
  v22 = 0LL;
  AcquireSRWLockExclusive(v21);
  if ( *v19 )
  {
    v22 = *v19;
    _InterlockedIncrement(*v19 + 3);
    v4 = v33;
  }
  if ( v20 )
    ReleaseSRWLockExclusive(v20);
  if ( v22 )
  {
    v41 = v40;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_2c91a1e93509971ef437e83e1c4755e2_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
      &v41,
      v22,
      v19);
    if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v22 + 24LL))(v22, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    v4 = v33;
  }
  --*v15;
  if ( v14 != -1 && TlsGetValue(v14) )
    TlsSetValue(v14, 0LL);
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
  {
    v23 = v32;
  }
  else
  {
    v29 = 5 * *Value;
    if ( v29 > 0x1E1 )
      v30 = 0LL;
    else
      v30 = 479LL - v29;
    v23 = v32;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_180291410[v30],
      (char)v37,
      v32);
  }
  --*Value;
  if ( v4 != -1 && TlsGetValue(v4) )
    TlsSetValue(v4, 0LL);
  return v23;
}
