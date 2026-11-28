/*
 * XREFs of IsDefaultPublicSaveLocation @ 0x1804E257C
 * Callers:
 *     HasDefaultSaveLocation @ 0x1804E24BC (HasDefaultSaveLocation.c)
 * Callees:
 *     IPropertyStore_GetBool @ 0x180095310 (IPropertyStore_GetBool.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsDefaultPublicSaveLocation(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  BOOL v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 **))(v1 + 176))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v5) >= 0 )
  {
    IPropertyStore_GetBool(v5, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation, &v4);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
    return v4;
  }
  return v2;
}
