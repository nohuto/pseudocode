/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x18012AF4C
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x18012ACA0 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(CHandWritingData *this, const WCHAR *a2)
{
  HRESULT v4; // ebx
  unsigned int i; // esi
  LPVOID v6; // rdi
  __int64 v7; // rdi
  SAFEARRAY *parray; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  void *ppvData[2]; // [rsp+40h] [rbp-30h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+48h] BYREF

  ppvData[1] = (void *)-2LL;
  ppv = 0LL;
  v11 = 0LL;
  v15 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v15);
    for ( i = 0; (int)i < v15; ++i )
    {
      if ( v4 < 0 || *((_BYTE *)this + 2048) )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v6 = ppv;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, i, &v11);
      VariantInit(&pvarg);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v11 + 80LL))(v11, &pvarg);
        if ( v4 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
        {
          v7 = 0LL;
          v4 = SafeArrayAccessData(pvarg.parray, ppvData);
          parray = pvarg.parray;
          if ( v4 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
          {
            do
            {
              if ( *((_BYTE *)this + 2048) )
                break;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              if ( (int)Bcp47FromLcid((unsigned int)*((__int16 *)ppvData[0] + v7), &string) >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                *((_BYTE *)this + 2048) = CompareStringOrdinal(a2, -1, StringRawBuffer, -1, 1) == 2;
              }
              v7 = (unsigned int)(v7 + 1);
              Windows::Internal::String::~String(&string);
              parray = pvarg.parray;
            }
            while ( (unsigned int)v7 < *(_DWORD *)(pvarg.llVal + 24) );
          }
          SafeArrayUnaccessData(parray);
        }
      }
      VariantClear(&pvarg);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
