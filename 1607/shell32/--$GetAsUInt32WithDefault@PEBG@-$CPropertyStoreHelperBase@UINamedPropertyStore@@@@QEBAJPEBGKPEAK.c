/*
 * XREFs of ??$GetAsUInt32WithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGKPEAK@Z @ 0x180462C60
 * Callers:
 *     _anonymous_namespace_::_NamedPropertyStore_GetFilePlaceholderCapabilities @ 0x180464C58 (_anonymous_namespace_--_NamedPropertyStore_GetFilePlaceholderCapabilities.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027DFD4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetAsUInt32WithDefault<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ULONG *a4)
{
  int FailIf; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0;
  propvarIn.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             a1,
             (__int64)L"PlaceholderCapabilities",
             &propvarIn);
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
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
