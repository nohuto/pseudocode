/*
 * XREFs of ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x1804E8A30
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1804E87B8 (--$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::GetContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactsListManager *this,
        HSTRING__ *hstrContactId,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **ppContactPreferenceManager)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // [rsp+30h] [rbp+8h] BYREF
  HSTRING__ *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = hstrContactId;
  *ppContactPreferenceManager = 0LL;
  v4 = this;
  return Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager * const,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
           ppContactPreferenceManager,
           &v4,
           &this->_shkeyPeopleProviderApp,
           &v5);
}
