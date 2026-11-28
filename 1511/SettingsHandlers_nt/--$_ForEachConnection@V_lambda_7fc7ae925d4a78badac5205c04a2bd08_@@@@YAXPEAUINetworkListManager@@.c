/*
 * XREFs of ??$_ForEachConnection@V_lambda_7fc7ae925d4a78badac5205c04a2bd08_@@@@YAXPEAUINetworkListManager@@V_lambda_7fc7ae925d4a78badac5205c04a2bd08_@@@Z @ 0x18024A5B0
 * Callers:
 *     ?GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z @ 0x18024A710 (-GetConnectionFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetworkConnection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_7fc7ae925d4a78badac5205c04a2bd08_::operator() @ 0x18024A674 (_lambda_7fc7ae925d4a78badac5205c04a2bd08_--operator().c)
 */

__int64 __fastcall _ForEachConnection<_lambda_7fc7ae925d4a78badac5205c04a2bd08_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 i; // [rsp+20h] [rbp-20h] BYREF
  int v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-10h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v8) >= 0 )
  {
    v7 = 0;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v4 = v8[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v4 + 64LL))(v4, 1LL, &i, &v7)
        || v7 != 1
        || !(unsigned __int8)lambda_7fc7ae925d4a78badac5205c04a2bd08_::operator()(a2, i) )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
}
