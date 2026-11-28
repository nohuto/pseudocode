/*
 * XREFs of IPropertyStore_GetBool @ 0x18027F454
 * Callers:
 *     ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x18027EBAC (-SHIsAccountPasswordBlank@@YA_NPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  pfRet = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_SAM_PasswordIsEmpty,
         &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v4;
}
