/*
 * XREFs of ?SetValue@CExpressiveInputListSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800BCEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800BCDD4 (-SetDWORDValue@CExpressiveInputSingleton@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CExpressiveInputListSetting::SetValue(
        SystemSettings::DataModel::CExpressiveInputListSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v2; // edi
  __int64 v3; // rbx
  const WCHAR *v4; // rsi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CExpressiveInputSingleton *v6; // rcx
  LPCWCH lpString1[4]; // [rsp+38h] [rbp-20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  if ( v2 >= 0 )
  {
    v3 = 0LL;
    while ( 1 )
    {
      memset(lpString1, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)lpString1,
        (char *)off_180288A10[v3],
        0xFFFFFFFFFFFFFFFFuLL);
      v4 = lpString1[0];
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v4, -1, StringRawBuffer, -1, 0) == 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString1);
      if ( (unsigned __int64)++v3 >= 8 )
        return (unsigned int)v2;
    }
    v2 = SystemSettings::DataModel::CExpressiveInputSingleton::SetDWORDValue(
           v6,
           (const WCHAR *)L"ExpressiveInputUserInitiatedKey",
           v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString1);
  }
  return (unsigned int)v2;
}
