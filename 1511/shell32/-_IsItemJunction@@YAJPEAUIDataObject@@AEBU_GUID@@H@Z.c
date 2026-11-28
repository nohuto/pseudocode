/*
 * XREFs of ?_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z @ 0x180519B58
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180014A64 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall _IsItemJunction(struct IDataObject *a1, const struct _GUID *a2)
{
  int v2; // esi
  unsigned int v3; // r14d
  unsigned int v5; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItemArray *v6; // [rsp+28h] [rbp-28h] BYREF
  void *v7; // [rsp+30h] [rbp-20h] BYREF
  _BYTE Buf1[16]; // [rsp+38h] [rbp-18h] BYREF

  v2 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v6);
  if ( v2 >= 0 )
  {
    v5 = 1;
    ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))v6->lpVtbl->GetCount)(v6, &v5);
    v3 = 0;
    v2 = 1;
    do
    {
      if ( v3 >= v5 )
        break;
      if ( (int)IShellItemArray_GetItemAt(v6, v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, _BYTE *))(*(_QWORD *)v7 + 112LL))(
               v7,
               &PKEY_NamespaceCLSID,
               Buf1) >= 0 )
          v2 = memcmp_0(Buf1, &CLSID_Briefcase, 0x10uLL) != 0 ? v2 : 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v3;
    }
    while ( v2 == 1 );
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v2;
}
