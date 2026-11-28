/*
 * XREFs of ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18041BD2C
 * Callers:
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x180367A0C (-IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z @ 0x18041C350 (-IsDualModeBrowser@CWebBrowserUtils@@UEAAJPEBG@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x18041EA58 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18041F558 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        bool *a3)
{
  int v4; // eax
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  v4 = *((_DWORD *)a2 + 4);
  v7 = *a2;
  pvar.vt = 0;
  v8 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
