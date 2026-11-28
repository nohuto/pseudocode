/*
 * XREFs of ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18049D378
 * Callers:
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18021E4F0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 *     ?_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ @ 0x18049D44C (-_IsFilePlaceholder@CFSPropertyStoreFactory@@AEAA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetWin32FindData(
        CFSPropertyStoreFactory *this,
        struct IShellFolder2 *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  HRESULT v6; // ebx
  VARIANTARG SecuritySet; // [rsp+20h] [rbp-48h] BYREF

  memset_0(a3, 0, sizeof(struct _WIN32_FIND_DATAW));
  memset(&SecuritySet, 0, sizeof(SecuritySet));
  v6 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, const PROPERTYKEY *, VARIANTARG *))a2->lpVtbl->GetDetailsEx)(
         a2,
         *((_QWORD *)this + 4),
         &PKEY_FindData,
         &SecuritySet);
  if ( v6 >= 0 )
    v6 = VariantToBuffer(&SecuritySet, a3, 0x250u);
  if ( SecuritySet.vt == 4095 )
    SecuritySet.vt = 8;
  VariantClear(&SecuritySet);
  return (unsigned int)v6;
}
