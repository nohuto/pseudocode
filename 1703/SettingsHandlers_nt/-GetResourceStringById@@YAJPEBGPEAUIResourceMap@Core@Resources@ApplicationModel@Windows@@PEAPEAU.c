/*
 * XREFs of ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180072758
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetResourceStringById(
        unsigned __int16 *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2,
        HSTRING *a3)
{
  HSTRING_HEADER *v5; // rbx
  int v6; // ebx
  __int64 v7; // rbx
  HSTRING v8; // rax
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]

  v11[1] = -2LL;
  string = (HSTRING)a1;
  *a3 = 0LL;
  v11[0] = 0LL;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  v6 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, PVOID, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v5[1].Reserved.Reserved1,
         v11);
  v13 = 0LL;
  if ( v6 >= 0 )
  {
    if ( v11[0] )
    {
      string = 0LL;
      v7 = v11[0];
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 80LL))(v7, &string);
      if ( v6 >= 0 )
      {
        v8 = string;
        string = 0LL;
        *a3 = v8;
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    else
    {
      v6 = -2147024893;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return (unsigned int)v6;
}
