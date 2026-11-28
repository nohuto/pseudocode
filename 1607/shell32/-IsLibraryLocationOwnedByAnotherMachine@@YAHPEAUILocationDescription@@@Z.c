/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180282B40
 * Callers:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x180282704 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18027DFD4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180285038 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

_BOOL8 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  BOOL v2; // edi
  unsigned __int16 *v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  GUID pguid; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v10; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v8) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              &v8,
              (__int64)L"MachineGUID",
              &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 && (int)SHGetMachineGUID(&v10, v3, v4) >= 0 )
      {
        v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v10.Data1;
        if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v10.Data1 )
          v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v10.Data4;
        v2 = v6 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  return v2;
}
