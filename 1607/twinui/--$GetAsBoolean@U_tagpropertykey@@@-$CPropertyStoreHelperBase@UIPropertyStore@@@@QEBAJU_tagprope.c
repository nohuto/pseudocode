/*
 * XREFs of ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18032565C
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1803946CC (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18015BCB4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        _BYTE *a3)
{
  __int128 v3; // xmm0
  int v4; // eax
  int FailIf; // ebx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF
  BOOL pfRet; // [rsp+78h] [rbp+18h] BYREF

  v3 = *a2;
  v4 = *((_DWORD *)a2 + 4);
  *a3 = 0;
  propvarIn.vt = 0;
  v8 = v3;
  v9 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v8, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a3 = 0;
    pfRet = 0;
    if ( propvarIn.vt )
    {
      FailIf = PropVariantToBoolean(&propvarIn, &pfRet);
      if ( FailIf >= 0 )
        *a3 = pfRet;
    }
    else
    {
      FailIf = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)FailIf;
}
