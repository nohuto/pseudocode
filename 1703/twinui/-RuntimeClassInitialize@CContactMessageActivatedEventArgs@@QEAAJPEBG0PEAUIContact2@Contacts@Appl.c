/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1804E8510
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180237D8C (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180237F40 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x180237FFC (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802380B8 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactVideoCallActivatedEventArgs *this,
        wchar_t *pszServiceId,
        const wchar_t *pszServiceUserId,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  BOOL IsStringEmpty; // eax
  unsigned int v8; // ecx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+38h] [rbp+10h] BYREF

  strRef._cchStringData = (unsigned __int64)pszServiceUserId;
  strRef._pszStringData = pszServiceId;
  if ( !pContact
    || (v5 = AgileGitPtr::Initialize(
               &this->_gpContact,
               (__int64)pszServiceId,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               pContact),
        v5 >= 0) )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &this->_strServiceId,
           &strRef,
           (Microsoft::WRL::Details::Dummy)pszServiceUserId);
    if ( v5 >= 0 )
    {
      if ( WindowsIsStringEmpty(this->_strServiceId.hstr_) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
               &this->_strServiceUserId,
               (const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&strRef._cchStringData,
               v6);
        if ( v5 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(this->_strServiceUserId.hstr_);
          v8 = v5;
          if ( IsStringEmpty )
            return (unsigned int)-2147024809;
          return v8;
        }
      }
    }
  }
  return (unsigned int)v5;
}
