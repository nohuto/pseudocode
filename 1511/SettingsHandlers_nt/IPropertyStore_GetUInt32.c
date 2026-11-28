/*
 * XREFs of IPropertyStore_GetUInt32 @ 0x18020C5E8
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18020B6D0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetUInt32(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_SAM_ResidualID,
         &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  return (unsigned int)v4;
}
