/*
 * XREFs of ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x180230BAC
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x180231650 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180230E90 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1804E8F0C (-RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **ppvObject,
        HSTRING__ **arg1)
{
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v4; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v5; // rax
  int v6; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactsListManager *v7; // rax

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)operator new(0x30uLL, &std::nothrow);
  if ( v5 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactsListManager::ContactsListManager(v5);
    v4 = v7;
    v6 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(v7, *arg1);
    if ( v6 >= 0 )
      v6 = v4->QueryInterface(v4, &GUID_73d6eac7_945c_41f5_9dc5_812bc0752855, (void **)ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v6;
}
