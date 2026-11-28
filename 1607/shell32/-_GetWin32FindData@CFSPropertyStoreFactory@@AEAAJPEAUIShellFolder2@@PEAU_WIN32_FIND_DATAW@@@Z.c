/*
 * XREFs of ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18025A04C
 * Callers:
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D974 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18014E420 (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259ED0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetWin32FindData(
        CFSPropertyStoreFactory *this,
        struct IShellFolder2 *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  __int64 v6; // rdx
  HRESULT v7; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-38h] BYREF

  memset_0(a3, 0, sizeof(struct _WIN32_FIND_DATAW));
  v6 = *((_QWORD *)this + 4);
  memset(&varIn, 0, sizeof(varIn));
  v7 = ((__int64 (__fastcall *)(struct IShellFolder2 *, __int64, const PROPERTYKEY *, VARIANT *))a2->lpVtbl->GetDetailsEx)(
         a2,
         v6,
         &PKEY_FindData,
         &varIn);
  if ( v7 >= 0 )
    v7 = VariantToBuffer(&varIn, a3, 0x250u);
  if ( varIn.vt == 4095 )
    varIn.vt = 8;
  VariantClear(&varIn);
  return (unsigned int)v7;
}
