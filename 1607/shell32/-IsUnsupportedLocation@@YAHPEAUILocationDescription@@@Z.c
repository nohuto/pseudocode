/*
 * XREFs of ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802E69B0
 * Callers:
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802E643C (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@@HPEAUtagPROPVARIANT@@@Z @ 0x180435940 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CAJPEAUILocationDescription@@PEAUIShellItem@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AllowFullLibraryExperience@@YAHXZ @ 0x1802E54D8 (-AllowFullLibraryExperience@@YAHXZ.c)
 */

__int64 __fastcall IsUnsupportedLocation(struct ILocationDescription *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = AllowFullLibraryExperience();
  if ( !v3 )
    return 1;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(
           v5,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v3 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( !v3 )
    return 1;
  return v2;
}
