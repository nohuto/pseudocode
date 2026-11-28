/*
 * XREFs of ?get_Id@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010CB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180054814 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::get_Id(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        HSTRING *newString)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  wchar_t *v7; // rax
  int v8; // edi
  unsigned int v9; // ecx
  __int64 v10; // rsi
  PCWSTR StringRawBuffer; // rax
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-10h] BYREF
  DWORD v14; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string1; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string2; // [rsp+98h] [rbp+48h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
        &asc_1803997F0[479LL - v6],
        this);
  }
  string1 = 0LL;
  v7 = L"LanguageAvailableDialectsCollection_";
  if ( (*((_BYTE *)this + 304) & 2) == 0 )
    v7 = L"LanguageAvailableProfilesCollection_";
  string2 = (HSTRING)v7;
  v8 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         (Microsoft::WRL::Wrappers::HString *)&string1,
         (const unsigned __int16 **)&string2);
  if ( v8 >= 0 )
  {
    string2 = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           (Microsoft::WRL::Wrappers::HString *)&string2,
           (const unsigned __int16 **)this + 26);
    if ( v8 >= 0 )
      v8 = WindowsConcatString(string1, string2, newString);
    WindowsDeleteString(string2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *v5;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = WindowsGetStringRawBuffer(*newString, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x57u,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v10],
      (char)this,
      v8,
      (const HSTRING__ *)StringRawBuffer);
  }
  WindowsDeleteString(string1);
  string1 = 0LL;
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v8;
}
