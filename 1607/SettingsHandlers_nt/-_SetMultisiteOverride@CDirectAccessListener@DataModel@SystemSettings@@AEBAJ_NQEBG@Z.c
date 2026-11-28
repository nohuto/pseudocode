/*
 * XREFs of ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AC910
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800966B0 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1800AA9F8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800AB650 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     WPP_SF_sqlS @ 0x1800AD3F4 (WPP_SF_sqlS.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
        SystemSettings::DataModel::CDirectAccessListener *this,
        char a2,
        const OLECHAR *a3)
{
  SystemSettings::DataModel::CDirectAccessListener *v5; // r12
  int *Value; // rsi
  int WmiService; // eax
  int v8; // edi
  PVOID *v9; // rcx
  OLECHAR *v10; // r12
  struct IWbemServices *v11; // rbx
  int v12; // eax
  const OLECHAR *v13; // rcx
  OLECHAR *v14; // r13
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // r15
  char v25[8]; // [rsp+30h] [rbp-61h]
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  __int64 v27; // [rsp+60h] [rbp-31h] BYREF
  __int64 v28; // [rsp+68h] [rbp-29h] BYREF
  OLECHAR *v29; // [rsp+70h] [rbp-21h] BYREF
  OLECHAR *v30; // [rsp+78h] [rbp-19h] BYREF
  struct IWbemServices *v31; // [rsp+80h] [rbp-11h] BYREF
  int TlsValue; // [rsp+88h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+90h] [rbp-1h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+17h]
  int *v35; // [rsp+B0h] [rbp+1Fh]
  DWORD v38; // [rsp+110h] [rbp+7Fh] BYREF

  v34 = -2LL;
  v5 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v38 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v38 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v5, a2, (__int64)a3);
  v31 = 0LL;
  WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(v5, (IUnknown **)&v31);
  v8 = WmiService;
  if ( WmiService >= 0 )
  {
    v30 = 0LL;
    v10 = SysAllocString(L"MSFT_DASiteTableEntry");
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v30);
    v30 = v10;
    if ( !v10 )
      v8 = -2147024882;
    if ( v8 < 0 )
      goto LABEL_48;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    v11 = v31;
    v12 = ((__int64 (__fastcall *)(struct IWbemServices *, OLECHAR *, _QWORD, _QWORD, __int64 *, _QWORD))v31->lpVtbl->GetObjectA)(
            v31,
            v10,
            0LL,
            0LL,
            &v28,
            0LL);
    v8 = v12;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          55LL,
          &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
          (unsigned int)v12);
      goto LABEL_47;
    }
    v29 = 0LL;
    v13 = (const OLECHAR *)L"Enable";
    if ( !a2 )
      v13 = L"Disable";
    v14 = SysAllocString(v13);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v29);
    v29 = v14;
    if ( !v14 )
      v8 = -2147024882;
    if ( v8 < 0 )
    {
LABEL_46:
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v29);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_48:
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release(&v30);
      v5 = this;
      goto LABEL_49;
    }
    v27 = 0LL;
    v15 = v28;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v16 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v15 + 152LL))(
            v15,
            v14,
            0LL,
            &v27,
            0LL);
    v8 = v16;
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          56LL,
          &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
          (unsigned int)v16);
      goto LABEL_45;
    }
    v26 = 0LL;
    if ( a2 )
    {
      v17 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 120LL))(v17, 0LL, &v26);
      v8 = v18;
      if ( v18 < 0 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_44;
        v20 = 57LL;
LABEL_43:
        WPP_SF_D(v19[2], v20, &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids, (unsigned int)v18);
LABEL_44:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_45:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        goto LABEL_46;
      }
      VariantInit(&pvarg);
      pvarg.vt = 8;
      pvarg.llVal = (LONGLONG)SysAllocString(a3);
      v21 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))(*(_QWORD *)v26 + 40LL))(
              v26,
              L"EntryPointName",
              0LL,
              &pvarg,
              0);
      v8 = v21;
      if ( v21 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          58LL,
          &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
          (unsigned int)v21);
      VariantClear(&pvarg);
    }
    if ( v8 < 0 )
      goto LABEL_44;
    v18 = ((__int64 (__fastcall *)(struct IWbemServices *, OLECHAR *, OLECHAR *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))v11->lpVtbl->ExecMethod)(
            v11,
            v10,
            v14,
            0LL,
            0LL,
            v26,
            0LL,
            0LL);
    v8 = v18;
    if ( v18 >= 0 )
      goto LABEL_44;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_44;
    v20 = 59LL;
    goto LABEL_43;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_56;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      54LL,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      (unsigned int)WmiService);
LABEL_49:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    *(_DWORD *)v25 = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x3Cu,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v23],
      v5,
      *(_QWORD *)v25);
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v38);
  return (unsigned int)v8;
}
