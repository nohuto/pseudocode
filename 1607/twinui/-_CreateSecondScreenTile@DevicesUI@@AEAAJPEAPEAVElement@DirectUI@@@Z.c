/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1805B83E4
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x1805B8174 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(DevicesUI *this, struct DirectUI::Element **a2, __int64 a3)
{
  __int64 v3; // rsi
  const unsigned __int16 *v6; // rdi
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  unsigned __int16 *v14; // [rsp+20h] [rbp-50h]
  _QWORD v15[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF
  DirectUI::Element *v18; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int16 *v19; // [rsp+B8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v18 = 0LL;
  v3 = 0LL;
  v6 = 0LL;
  memset(v16, 0, sizeof(v16));
  memset(v15, 0, sizeof(v15));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Cu,
         a3,
         (const unsigned __int16 **)&v19,
         (unsigned __int16 *)&v17) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16,
            (__int64)v19,
            (unsigned __int16)v17,
            v9);
    v3 = v16[0];
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x256Du,
         v8,
         (const unsigned __int16 **)&v19,
         (unsigned __int16 *)&v17) )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15,
            (__int64)v19,
            (unsigned __int16)v17,
            v11);
    v6 = (const unsigned __int16 *)v15[0];
    v7 = v12;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 89))(
         *((_QWORD *)this + 89),
         &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
         &v17);
  if ( v7 >= 0 )
  {
    LOBYTE(v14) = 1;
    v7 = (*(__int64 (**)(__int64, const unsigned __int16 *, __int64, const wchar_t *, ...))(*(_QWORD *)v17 + 32LL))(
           v17,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v14,
           &v18);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v18, L"secondscreen");
      if ( v7 >= 0 )
        v7 = DirectUI::Element::SetAccName(v18, v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v18 )
      DirectUI::Element::Destroy(v18, 0);
  }
  else
  {
    *a2 = v18;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return (unsigned int)v7;
}
