/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180326180
 * Callers:
 *     _lambda_be27a60e8797015a10a332501313e011_::operator() @ 0x18030BF10 (_lambda_be27a60e8797015a10a332501313e011_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180311F40 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180324A10 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180325CA0 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // edi
  __int64 v8; // r9
  int v9; // ebx
  const wchar_t *v10; // rdx
  unsigned __int16 **v11; // r9
  int PropStringFromItem; // eax
  PWSTR v13; // rax
  PWSTR v15[4]; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)a3 = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v16,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    memset(v15, 0, 24);
    v9 = v16;
    if ( v16 > 6 )
    {
      if ( v16 == 7 )
      {
        v10 = L"Charm.Local,21.1";
        goto LABEL_26;
      }
      if ( v16 != 8 )
      {
        switch ( v16 )
        {
          case 9:
            v10 = L"Charm.Local,23.1";
            goto LABEL_26;
          case 10:
            v10 = L"Charm.Local,24.1";
            goto LABEL_26;
          case 11:
            v10 = L"Charm.Local,25.1";
            goto LABEL_26;
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( v16 == 6 )
      {
        v10 = L"Charm.Local,20.1";
        goto LABEL_26;
      }
      if ( v16 < 0 )
        goto LABEL_20;
      if ( v16 > 1 )
      {
        switch ( v16 )
        {
          case 2:
            v10 = L"Charm.Local,16.1";
            goto LABEL_26;
          case 3:
            v10 = L"Charm.Local,17.1";
            goto LABEL_26;
          case 4:
            v10 = L"Charm.Local,18.1";
            goto LABEL_26;
          case 5:
            v10 = L"Charm.Local,19.1";
LABEL_26:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v15,
                                   (__int64)v10,
                                   0xFFFFFFFFFFFFFFFFuLL,
                                   v8);
            goto LABEL_27;
        }
LABEL_20:
        TypeFromSuggestionItem = -2147024809;
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v15[1] = (PWSTR)-1LL;
    v15[2] = (PWSTR)-1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           (LoggerHelpers *)a2,
                           (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                           v15,
                           v11);
LABEL_27:
    TypeFromSuggestionItem = PropStringFromItem;
    if ( PropStringFromItem >= 0 )
    {
      v13 = v15[0];
      memset(v15, 0, 24);
      *(_QWORD *)a3 = v13;
      if ( a4 )
        *(_DWORD *)a4 = v9;
    }
    goto LABEL_30;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
