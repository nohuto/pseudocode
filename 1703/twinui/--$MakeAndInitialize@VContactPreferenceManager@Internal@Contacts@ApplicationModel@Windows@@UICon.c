/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1804E87B8
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x1804E8A30 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1804E8870 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1804E8DFC (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager * const,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **ppvObject,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **arg1,
        CAutoHandle<HKEY__ *> *arg2,
        HSTRING__ **arg3)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v6; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v9; // rax
  int v10; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v11; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)operator new(0x68uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(v9);
    v6 = v11;
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
            v11,
            *arg1,
            arg2->_obj,
            *arg3);
    if ( v10 >= 0 )
      v10 = v6->QueryInterface(v6, &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5, (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v10;
}
