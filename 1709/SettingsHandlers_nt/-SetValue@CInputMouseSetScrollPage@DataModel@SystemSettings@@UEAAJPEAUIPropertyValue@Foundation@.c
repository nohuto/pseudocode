/*
 * XREFs of ?SetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180185C90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x180076870 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180185DC8 (-_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollPage::SetValue(
        SystemSettings::DataModel::CInputMouseSetScrollPage *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  const WCHAR *StringRawBuffer; // rax
  int v5; // eax
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]
  HSTRING string; // [rsp+68h] [rbp+10h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v8 = -1LL;
    v9 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Input_Mouse_Page",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v5 = CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0);
      dword_1803BB1CC = v5 == 2;
      ResourceStringById = SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState((SystemSettings::DataModel::CInputMouseScrollSingleton *)(v5 == 2));
      if ( ResourceStringById >= 0 )
        SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_InputMouseScrollSingleton);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return (unsigned int)ResourceStringById;
}
