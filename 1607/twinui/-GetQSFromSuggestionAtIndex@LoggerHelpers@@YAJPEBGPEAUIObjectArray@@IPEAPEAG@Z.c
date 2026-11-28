/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180325DFC
 * Callers:
 *     _lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator() @ 0x18030C560 (_lambda_dd9882eb8b0e636a74efadd60dfc5175_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180325434 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1803257D4 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180325CA0 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        PWSTR *a4)
{
  unsigned int v6; // ebx
  int TypeFromSuggestionItem; // ebx
  enum LoggerHelpers::SuggestionType *v9; // r9
  unsigned __int16 **v10; // r9
  __int64 v11; // r9
  const wchar_t *v12; // rdx
  PWSTR v13; // rax
  PWSTR v15[4]; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+78h] [rbp+28h] BYREF
  LoggerHelpers *v17; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v17 = 0LL;
  v6 = (unsigned int)a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  TypeFromSuggestionItem = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(*(_QWORD *)a2 + 32LL))(
                             a2,
                             v6,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &v17);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v17,
                               (struct IItem *)&v16,
                               v9);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v15, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      v15[1] = (PWSTR)-1LL;
      v15[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v17,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v15,
                                 v10);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_29:
        v13 = v15[0];
        memset(v15, 0, 24);
        *a4 = v13;
        goto LABEL_30;
      }
      if ( v16 > 6 )
      {
        switch ( v16 )
        {
          case 7:
            v12 = L"SI";
            goto LABEL_27;
          case 8:
            goto LABEL_28;
          case 9:
            v12 = L"MU";
            goto LABEL_27;
          case 10:
            v12 = L"IS";
            goto LABEL_27;
          case 11:
            v12 = L"CT";
            goto LABEL_27;
        }
      }
      else
      {
        if ( v16 == 6 )
        {
          v12 = L"BH";
          goto LABEL_27;
        }
        if ( v16 >= 0 )
        {
          if ( v16 <= 1 )
            goto LABEL_28;
          switch ( v16 )
          {
            case 2:
              v12 = L"PP";
              goto LABEL_27;
            case 3:
              v12 = L"FL";
              goto LABEL_27;
            case 4:
              v12 = L"ST";
              goto LABEL_27;
            case 5:
              v12 = L"HT";
LABEL_27:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                         (__int64)v15,
                                         (__int64)v12,
                                         0xFFFFFFFFFFFFFFFFuLL,
                                         v11);
LABEL_28:
              if ( TypeFromSuggestionItem >= 0 )
                goto LABEL_29;
LABEL_30:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
              goto LABEL_31;
          }
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_30;
    }
  }
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)TypeFromSuggestionItem;
}
