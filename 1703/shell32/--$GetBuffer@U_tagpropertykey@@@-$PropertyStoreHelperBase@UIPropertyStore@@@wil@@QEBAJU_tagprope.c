/*
 * XREFs of ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x1802503A0
 * Callers:
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180251C68 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803C852C (-_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18008E1C0 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        void *a3)
{
  int v4; // eax
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-38h] BYREF

  v4 = *((_DWORD *)a2 + 4);
  v7 = *a2;
  propvar.vt = 0;
  v8 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvar);
  if ( FailIf < 0 )
  {
    memset_0(a3, 0, 0x250uLL);
  }
  else if ( propvar.vt == 65 )
  {
    memcpy_s(a3, 0x250uLL, propvar.bstrblobVal.pData, propvar.ulVal);
    FailIf = 0;
  }
  else
  {
    FailIf = PropVariantToBuffer(&propvar, a3, 0x250u);
  }
  PropVariantClear(&propvar);
  return (unsigned int)FailIf;
}
