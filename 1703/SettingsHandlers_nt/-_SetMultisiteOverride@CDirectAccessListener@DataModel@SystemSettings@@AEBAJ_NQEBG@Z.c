/*
 * XREFs of ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800B97D8
 * Callers:
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800ACA50 (-SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800B8FD4 (-_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
        IUnknown *this,
        char a2,
        const OLECHAR *a3)
{
  int WmiService; // edi
  struct IWbemServices *v6; // rsi
  struct IWbemServices *v7; // rbx
  const OLECHAR *v8; // rcx
  struct IWbemServices *v9; // r14
  __int64 v10; // rdi
  IUnknown *v11; // rax
  __int64 v12; // rdi
  __int64 v14; // [rsp+58h] [rbp-9h] BYREF
  struct IWbemServices *v15[4]; // [rsp+60h] [rbp-1h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+1Fh] BYREF
  IUnknown *v17; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+7Fh] BYREF

  v17 = this;
  v15[1] = (struct IWbemServices *)-2LL;
  v15[0] = 0LL;
  WmiService = SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(this, (IUnknown **)v15);
  if ( WmiService < 0 )
    goto LABEL_24;
  v6 = (struct IWbemServices *)SysAllocString(L"MSFT_DASiteTableEntry");
  v15[2] = v6;
  if ( !v6 )
    WmiService = -2147024882;
  if ( WmiService >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v7 = v15[0];
    WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, __int64 *, _QWORD))v15[0]->lpVtbl->GetObjectA)(
                   v15[0],
                   v6,
                   0LL,
                   0LL,
                   &v14,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      goto LABEL_22;
    }
    v8 = (const OLECHAR *)L"Enable";
    if ( !a2 )
      v8 = L"Disable";
    v9 = (struct IWbemServices *)SysAllocString(v8);
    v15[3] = v9;
    if ( !v9 )
      WmiService = -2147024882;
    if ( WmiService < 0 )
    {
LABEL_19:
      if ( v9 )
        SysFreeString((BSTR)v9);
      goto LABEL_21;
    }
    v18 = 0LL;
    v10 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    WmiService = (*(__int64 (__fastcall **)(__int64, struct IWbemServices *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v10 + 152LL))(
                   v10,
                   v9,
                   0LL,
                   &v18,
                   0LL);
    if ( WmiService < 0 )
    {
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_19;
    }
    v11 = 0LL;
    v17 = 0LL;
    if ( a2 )
    {
      v12 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      WmiService = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v12 + 120LL))(v12, 0LL, &v17);
      if ( WmiService < 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        goto LABEL_18;
      }
      VariantInit(&pvarg);
      pvarg.vt = 8;
      pvarg.llVal = (LONGLONG)SysAllocString(a3);
      WmiService = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, VARIANTARG *, _DWORD))v17->__vftable[1].Release)(
                     v17,
                     L"EntryPointName",
                     0LL,
                     &pvarg,
                     0);
      VariantClear(&pvarg);
      v11 = v17;
    }
    if ( WmiService >= 0 )
      WmiService = ((__int64 (__fastcall *)(struct IWbemServices *, struct IWbemServices *, struct IWbemServices *, _QWORD, _QWORD, IUnknown *, _QWORD, _QWORD))v7->lpVtbl->ExecMethod)(
                     v7,
                     v6,
                     v9,
                     0LL,
                     0LL,
                     v11,
                     0LL,
                     0LL);
    goto LABEL_17;
  }
LABEL_22:
  if ( v6 )
    SysFreeString((BSTR)v6);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  return (unsigned int)WmiService;
}
