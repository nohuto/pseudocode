/*
 * XREFs of IUnknown_LoadFromStream @ 0x1800DC384
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A0290 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x18027924C (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x18052A0B0 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 *     SHLoadFilterFromStream @ 0x18052AE50 (SHLoadFilterFromStream.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_LoadFromStream(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = (**a2)(a2, &GUID_00000109_0000_0000_c000_000000000046, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
