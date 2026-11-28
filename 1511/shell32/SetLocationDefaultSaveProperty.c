/*
 * XREFs of SetLocationDefaultSaveProperty @ 0x1804E0784
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x1804E05D0 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804FD090 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 */

__int64 __fastcall SetLocationDefaultSaveProperty(unsigned int a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 DefaultSaveLocationPropertyKey; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v11 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a3 + 176LL))(
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v11);
  if ( v6 >= 0 )
  {
    LOWORD(SecuritySet) = 11;
    v10 = -1;
    DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(a1, a2);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)v11 + 48LL))(
           v11,
           DefaultSaveLocationPropertyKey,
           &SecuritySet);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)v6;
}
