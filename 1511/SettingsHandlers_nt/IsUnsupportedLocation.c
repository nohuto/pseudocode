/*
 * XREFs of IsUnsupportedLocation @ 0x180208448
 * Callers:
 *     CreateScopeFromLibraryDescription @ 0x180207920 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     AllowFullLibraryExperience @ 0x180207DB4 (AllowFullLibraryExperience.c)
 */

__int64 __fastcall IsUnsupportedLocation(__int64 a1, const CHAR *a2)
{
  unsigned int v3; // esi
  int v4; // ebp
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v4 = AllowFullLibraryExperience(a1, a2);
  if ( !v4 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(
           v7,
           &PKEY_IsLocationSupported,
           &propvarIn) >= 0 )
    {
      v4 = PropVariantToBooleanWithDefault(&propvarIn, 1);
      PropVariantClear_0(&propvarIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v4 )
    return 1;
  return v3;
}
