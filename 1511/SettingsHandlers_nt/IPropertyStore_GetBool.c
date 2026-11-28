/*
 * XREFs of IPropertyStore_GetBool @ 0x18020C558
 * Callers:
 *     IsSearchOnlyLocation @ 0x1802083BC (IsSearchOnlyLocation.c)
 *     ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x18020B7CC (-SHIsAccountPasswordBlank@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF
  BOOL pfRet; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
