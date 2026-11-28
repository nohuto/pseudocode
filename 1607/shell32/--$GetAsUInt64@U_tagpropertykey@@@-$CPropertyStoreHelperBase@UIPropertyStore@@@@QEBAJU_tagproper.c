/*
 * XREFs of ??$GetAsUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x180409348
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180409548 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        ULONGLONG *a3)
{
  int v4; // eax
  int FailIf; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = *((_DWORD *)a2 + 4);
  v7 = *a2;
  propvarIn.vt = 0;
  v8 = v4;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v7, &propvarIn);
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
