/*
 * XREFs of ??$MakeAndInitialize@VContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UIContactPreferenceManager@2345@QEAVContactsListManager@2345@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@$$QEBQEAVContactsListManager@4567@AEAV?$CAutoHandle@PEAUHKEY__@@@@AEAPEAUHSTRING__@@@Z @ 0x1805B17DC
 * Callers:
 *     ?GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIContactPreferenceManager@2345@@Z @ 0x1805B1AE0 (-GetContactPreferenceManager@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1805B18A0 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x1805B1F20 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Windows::ApplicationModel::Contacts::Internal::ContactsListManager * const,CAutoHandle<HKEY__ *> &,HSTRING__ * &>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager **a2,
        HKEY *a3,
        HSTRING *a4)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v6; // rbx
  void *v9; // rax
  int v10; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *v11; // rax
  HSTRING v12; // r9
  HKEY v13; // r8
  struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *v14; // rdx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v11 = (Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::ContactPreferenceManager((Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *)v9);
    v12 = *a4;
    v13 = *a3;
    v6 = v11;
    v14 = *a2;
    v16 = 0LL;
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::RuntimeClassInitialize(
            v11,
            v14,
            v13,
            v12);
    if ( v10 >= 0 )
      v10 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *, GUID *, _QWORD *))v6)(
              v6,
              &GUID_31c489ad_a5a3_4fad_910f_2e792339eed5,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  if ( v6 )
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
