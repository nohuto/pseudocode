/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@PEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1804ACC70
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x1804ACEE0 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1804ACD28 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1804AD2A8 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager *,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **result,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **<args_0>,
        CAutoHandle<HKEY__ *> *<args_1>,
        HSTRING__ **<args_2>)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v8; // rax
  int v9; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v10; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v11; // rbx

  *result = 0LL;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)operator new(0x68uLL, &std::nothrow);
  if ( v8 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager(v8);
    v11 = v10;
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
           v10,
           *<args_0>,
           <args_1>->_obj,
           *<args_2>);
    if ( v9 >= 0 )
      v9 = v11->QueryInterface(v11, &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5, (void **)result);
    if ( v11 )
      v11->Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
