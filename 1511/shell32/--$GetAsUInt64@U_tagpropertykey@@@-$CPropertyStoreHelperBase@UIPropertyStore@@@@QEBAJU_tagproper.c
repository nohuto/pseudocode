/*
 * XREFs of ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1803E3A10
 * Callers:
 *     ?GetGlobalItemStatusFromPropertyStore@?A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@PEA_KPEAJ@Z @ 0x1803E3B78 (-GetGlobalItemStatusFromPropertyStore@-A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B8F0C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        ULONGLONG *a3)
{
  __int128 v4; // xmm0
  int v5; // eax
  int FailIf; // ebx
  __int128 v8; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  propvarIn.vt = 0;
  v8 = v4;
  v9 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v8, &propvarIn);
  if ( FailIf >= 0 )
  {
    *a3 = 0LL;
    if ( propvarIn.vt )
      FailIf = PropVariantToUInt64(&propvarIn, a3);
    else
      FailIf = -2147023728;
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)FailIf;
}
