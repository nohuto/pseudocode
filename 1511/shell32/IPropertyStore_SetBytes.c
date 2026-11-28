/*
 * XREFs of IPropertyStore_SetBytes @ 0x1804FC36C
 * Callers:
 *     ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804888F0 (-CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IPropertyStore_SetBytes(__int64 a1, __int64 a2, const void *a3)
{
  HRESULT inited; // ebx
  PROPVARIANT SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  memset(&SecuritySet, 0, sizeof(SecuritySet));
  inited = InitPropVariantFromBuffer(a3, 0x250u, &SecuritySet);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
               a1,
               &PKEY_FindData,
               &SecuritySet);
    PropVariantClear(&SecuritySet);
  }
  return (unsigned int)inited;
}
