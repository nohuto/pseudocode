/*
 * XREFs of ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x18023D124
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@_N@Z @ 0x180241828 (-InsertAtInternal@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?SetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1802425D0 (-SetAt@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180241710 (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 */

void __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
        XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> > *this,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **value,
        HRESULT *pHr)
{
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v5; // rdx
  int v6; // eax

  this->_value._pRefCookie = 0LL;
  this->_value._fGit = 0;
  v5 = *value;
  this->_value._pRefCookie = 0LL;
  this->_value._fGit = 0;
  v6 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
         &this->_value,
         v5);
  *pHr = v6;
  if ( v6 < 0 )
  {
    this->_value._pRefCookie = 0LL;
    this->_value._fGit = 0;
  }
}
