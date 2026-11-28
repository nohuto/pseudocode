/*
 * XREFs of ?_NamedPropertyStore_GetFilePlaceholderCapabilities@?A0x70ea5e2e@@YAJPEAUIUnknown@@PEAW4PLACEHOLDER_CAPABILITIES@@@Z @ 0x180459AD8
 * Callers:
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x180459804 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGKPEAK@Z @ 0x180458158 (--$GetAsUInt32WithDefault@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGKPEAK.c)
 */

__int64 __fastcall `anonymous namespace'::_NamedPropertyStore_GetFilePlaceholderCapabilities(
        _anonymous_namespace_ *this,
        struct IUnknown *a2,
        enum PLACEHOLDER_CAPABILITIES *a3)
{
  __int64 v5; // rdx
  int AsUInt32With; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  ULONG v10; // [rsp+28h] [rbp-20h] BYREF

  LODWORD(a2->lpVtbl) = 0;
  v9 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v9);
  AsUInt32With = (**(__int64 (__fastcall ***)(_anonymous_namespace_ *, GUID *, __int64 *))this)(
                   this,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v9);
  if ( AsUInt32With >= 0 )
  {
    AsUInt32With = CPropertyStoreHelperBase<INamedPropertyStore>::GetAsUInt32WithDefault<unsigned short const *>(
                     &v9,
                     v5,
                     v7,
                     &v10);
    if ( AsUInt32With >= 0 )
      LODWORD(a2->lpVtbl) = v10;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v9);
  return (unsigned int)AsUInt32With;
}
