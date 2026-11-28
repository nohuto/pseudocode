/*
 * XREFs of ?_MatchUserInPropertyStore@@YA_NAEAVCPropertyStoreHelper@@PEBG@Z @ 0x1803B7550
 * Callers:
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x1803B39E4 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

bool __fastcall _MatchUserInPropertyStore(struct CPropertyStoreHelper *a1, const unsigned __int16 *a2)
{
  bool v4; // bl
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  LPCWCH v8; // [rsp+80h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+88h] [rbp+38h] BYREF

  v7 = 2;
  v6 = PKEY_SAM_Name;
  v4 = 0;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a1,
              &v6,
              (unsigned __int16 **)&lpString2) >= 0 )
  {
    if ( CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
    {
      v4 = 1;
    }
    else
    {
      v7 = 9;
      v6 = PKEY_SAM_FullName;
      v4 = 0;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a1, &v6, (unsigned __int16 **)&v8) >= 0 )
      {
        v4 = CompareStringOrdinal(a2, -1, v8, -1, 1) == 2;
        CoTaskMemFree((LPVOID)v8);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  return v4;
}
