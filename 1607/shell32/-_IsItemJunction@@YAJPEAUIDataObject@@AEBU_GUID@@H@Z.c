/*
 * XREFs of ?_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z @ 0x180176D6C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180179318 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180176E5C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _IsItemJunction(struct IDataObject *a1, const struct _GUID *a2)
{
  int v2; // ebx
  unsigned int v3; // edi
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
          v2 = memcmp_0(Buf1, &GUID_85bbd920_42a0_1069_a2e4_08002b30309d, 0x10uLL) != 0 ? v2 : 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v3;
    }
    while ( v2 == 1 );
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v2;
}
