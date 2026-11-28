/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1804A44C0
 * Callers:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1804A4B5C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18015BCB4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        ULONG *a4)
{
  __int128 v5; // xmm0
  int v6; // eax
  int FailIf; // ebx
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+40h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-28h] BYREF

  v5 = *a2;
  v6 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  propvarIn.vt = 0;
  v9 = v5;
  v10 = v6;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a4 = 0;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt32(&propvarIn, a4);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  if ( FailIf == -2147023728 )
  {
    *a4 = 7;
    return 0;
  }
  return (unsigned int)FailIf;
}
