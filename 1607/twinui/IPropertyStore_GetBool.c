/*
 * XREFs of IPropertyStore_GetBool @ 0x180576A04
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@StartScreen@UI@5@@Z @ 0x1803E0064 (-CreateJumpListItemForShellObject@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIUn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  pfRet = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_AppUserModel_IsDestListSeparator,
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
