/*
 * XREFs of ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x180459274
 * Callers:
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetBuffer@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z @ 0x1803E76F8 (--$GetBuffer@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
        Windows::Internal::FilePlaceholderHelper *this,
        struct IUnknown *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(a2->lpVtbl) = 0;
  HIDWORD(a2->lpVtbl) = 0;
  LODWORD(a2[1].lpVtbl) = 0;
  HIDWORD(a2[1].lpVtbl) = 0;
  a2[2].lpVtbl = (struct IUnknownVtbl *)-1LL;
  LODWORD(a2[3].lpVtbl) = 0;
  v8 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  v6 = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, __int64 *))this)(
         this,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v8);
  if ( v6 >= 0 )
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::GetBuffer<unsigned short const *>(&v8, v5, a2);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  return (unsigned int)v6;
}
