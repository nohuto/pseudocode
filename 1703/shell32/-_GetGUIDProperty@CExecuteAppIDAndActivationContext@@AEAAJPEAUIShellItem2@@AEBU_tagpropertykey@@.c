/*
 * XREFs of ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18037A778
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x18037A0B0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_GetGUIDProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        struct _GUID *a4)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = GUID_NULL;
  lpVtbl = a2->lpVtbl;
  propvar.vt = 0;
  v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, PROPVARIANT *))lpVtbl->GetProperty)(
         a2,
         &PKEY_Setting_HostID,
         &propvar);
  if ( v6 >= 0 )
  {
    *a4 = GUID_NULL;
    if ( propvar.vt )
      v6 = PropVariantToGUID(&propvar, a4);
    else
      v6 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
