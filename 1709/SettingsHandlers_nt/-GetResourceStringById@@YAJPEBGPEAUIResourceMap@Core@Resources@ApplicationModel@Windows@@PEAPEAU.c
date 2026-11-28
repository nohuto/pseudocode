/*
 * XREFs of ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18006D2F8
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18000F7F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetResourceStringById(
        const WCHAR *a1,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap *a2,
        HSTRING *a3)
{
  HSTRING v5; // rbx
  __int64 v6; // rdi
  signed int v7; // esi
  __int64 v8; // rdi
  HSTRING v9; // rax
  WCHAR *v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-28h] BYREF

  v12[1] = -2LL;
  v11 = (WCHAR *)a1;
  v5 = 0LL;
  *a3 = 0LL;
  v12[0] = 0LL;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v13, (const WCHAR **)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  v7 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Resources::Core::IResourceMap *, _QWORD, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         *(_QWORD *)(v6 + 24),
         v12);
  if ( v7 >= 0 )
  {
    v8 = v12[0];
    v7 = v12[0] == 0 ? 0x80070003 : 0;
    if ( v12[0] )
    {
      v11 = 0LL;
      WindowsDeleteString(0LL);
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, WCHAR **))(*(_QWORD *)v8 + 80LL))(v8, &v11);
      if ( v7 < 0 )
      {
        v5 = (HSTRING)v11;
      }
      else
      {
        v9 = (HSTRING)v11;
        v11 = 0LL;
        *a3 = v9;
      }
      WindowsDeleteString(v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return (unsigned int)v7;
}
