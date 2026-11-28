/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x18013B300
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106290 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180108010 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqSS @ 0x180132534 (WPP_SF_sqSS.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18013B0DC (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?Release@?$CTSmartObj@PEAVCSupportedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18013B100 (-Release@-$CTSmartObj@PEAVCSupportedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, char *a2)
{
  int v3; // esi
  CInputMethodsData **Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  HMODULE Library; // rax
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-50h]
  CInputMethodsData *TlsValue; // [rsp+80h] [rbp+8h] BYREF
  DWORD v15; // [rsp+90h] [rbp+18h] BYREF
  CInputMethodsData **v16; // [rsp+98h] [rbp+20h]

  TlsValue = this;
  v3 = 0;
  Value = (CInputMethodsData **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_223138cad81b3c30119d994f3139fb3e_Traceguids,
      &asc_18039C0A0[v6],
      (char)&g_InputMethodsData,
      (const HSTRING__ *)lpString1,
      (const HSTRING__ *)a2);
  }
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpString1,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_18044F768 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_18044F768 = (__int64)Library;
      if ( Library )
        qword_18044F770 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_18044F778);
      qword_18044F780 = -1LL;
      qword_18044F788 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_18044F778,
        v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_18044F790);
      qword_18044F798 = -1LL;
      qword_18044F7A0 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        (STRSAFE_LPWSTR *)&qword_18044F790,
        v9);
    }
  }
  CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_18044F750);
  CTSmartObj<CSupportedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&xmmword_18044F750 + 1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v3;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_223138cad81b3c30119d994f3139fb3e_Traceguids,
      &asc_18039C0A0[v11],
      &g_InputMethodsData,
      v13);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v3;
}
